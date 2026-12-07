
#include <bits/stdc++.h>
using namespace std;



void rabinKarp(string text, string pattern) {
    int n = text.length();
    int m = pattern.length();

    if (m == 0 || m > n) {
        cout << "Pattern not found\n";
        return;
    }

    int d = 256;
    int q = 101;
    int h = 1;
    int p = 0, t = 0;

    for (int i = 0; i < m - 1; i++)
        h = (h * d) % q;

    for (int i = 0; i < m; i++) {
        p = (d * p + pattern[i]) % q;
        t = (d * t + text[i]) % q;
    }

    bool found = false;

    for (int i = 0; i <= n - m; i++) {
        if (p == t && text.substr(i, m) == pattern) {
            cout << "Pattern found at index " << i << endl;
            found = true;
        }

        if (i < n - m) {
            t = (d * (t - text[i] * h) + text[i + m]) % q;
            if (t < 0)
                t += q;
        }
    }

    if (!found)
        cout << "Pattern not found\n";
}


// 2. Knuth-Morris-Pratt (KMP) Algorithm


vector<int> makeLPS(string pattern) {
    int m = pattern.length();
    vector<int> lps(m, 0);

    int len = 0;
    int i = 1;

    while (i < m) {
        if (pattern[i] == pattern[len]) {
            len++;
            lps[i] = len;
            i++;
        }
        else {
            if (len != 0)
                len = lps[len - 1];
            else {
                lps[i] = 0;
                i++;
            }
        }
    }

    return lps;
}

void kmp(string text, string pattern) {
    int n = text.length();
    int m = pattern.length();

    if (m == 0) {
        cout << "Pattern not found\n";
        return;
    }

    vector<int> lps = makeLPS(pattern);

    cout << "LPS Array: ";
    for (int x : lps)
        cout << x << " ";
    cout << endl;

    int i = 0, j = 0;
    bool found = false;

    while (i < n) {
        if (text[i] == pattern[j]) {
            i++;
            j++;
        }

        if (j == m) {
            cout << "Pattern found at index " << i - j << endl;
            found = true;
            j = lps[j - 1];
        }
        else if (i < n && text[i] != pattern[j]) {
            if (j != 0)
                j = lps[j - 1];
            else
                i++;
        }
    }

    if (!found)
        cout << "Pattern not found\n";
}


// 3. Johnson's Algorithm
// Time: O(V*E + V*(E + V)*log(V))
// Space: O(V + E), excluding the distance matrix

struct Edge {
    int u, v, w;
};

void johnson(int V, int E, vector<Edge> edges) {
    const long long INF = LLONG_MAX / 4;

    // Bellman-Ford is used to find new weights.
    vector<long long> h(V, 0);
    bool negativeCycle = false;

    for (int i = 0; i < V; i++) {
        bool changed = false;

        for (auto e : edges) {
            if (h[e.v] > h[e.u] + e.w) {
                h[e.v] = h[e.u] + e.w;
                changed = true;
            }
        }

        if (!changed)
            break;

        if (i == V - 1)
            negativeCycle = true;
    }

    if (negativeCycle) {
        cout << "Negative-weight cycle detected\n";
        return;
    }

    vector<vector<pair<int, long long>>> graph(V);

    // Change edge weights so that they become non-negative.
    for (auto e : edges) {
        long long newWeight = e.w + h[e.u] - h[e.v];
        graph[e.u].push_back({e.v, newWeight});
    }

    vector<vector<long long>> dist(V, vector<long long>(V, INF));

    // Run Dijkstra from every vertex.
    for (int start = 0; start < V; start++) {
        vector<long long> d(V, INF);

        priority_queue<
            pair<long long, int>,
            vector<pair<long long, int>>,
            greater<pair<long long, int>>
        > pq;

        d[start] = 0;
        pq.push({0, start});

        while (!pq.empty()) {
            int u = pq.top().second;
            long long cost = pq.top().first;
            pq.pop();

            if (cost != d[u])
                continue;

            for (auto edge : graph[u]) {
                int v = edge.first;
                long long w = edge.second;

                if (d[u] + w < d[v]) {
                    d[v] = d[u] + w;
                    pq.push({d[v], v});
                }
            }
        }

        // Convert the distances to original edge weights.
        for (int j = 0; j < V; j++) {
            if (d[j] != INF)
                dist[start][j] = d[j] - h[start] + h[j];
        }
    }

    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            if (dist[i][j] == INF)
                cout << "INF";
            else
                cout << dist[i][j];

            if (j != V - 1)
                cout << " ";
        }
        cout << endl;
    }
}


// 4. Tarjan's Algorithm
// Time: O(V + E)
// Space: O(V)

class Tarjan {
    int V, timer;
    vector<vector<int>> graph;
    vector<int> disc, low;
    vector<bool> visited;
    stack<int> st;

    void dfs(int u) {
        disc[u] = low[u] = timer++;
        st.push(u);
        visited[u] = true;

        for (int v : graph[u]) {
            if (disc[v] == -1) {
                dfs(v);
                low[u] = min(low[u], low[v]);
            }
            else if (visited[v]) {
                low[u] = min(low[u], disc[v]);
            }
        }

        if (disc[u] == low[u]) {
            cout << "SCC:";
            while (true) {
                int x = st.top();
                st.pop();
                visited[x] = false;

                cout << " " << x;

                if (x == u)
                    break;
            }
            cout << endl;
        }
    }

public:
    Tarjan(int n) {
        V = n;
        timer = 0;
        graph.resize(V);
        disc.assign(V, -1);
        low.assign(V, -1);
        visited.assign(V, false);
    }

    void addEdge(int u, int v) {
        graph[u].push_back(v);
    }

    void findSCC() {
        for (int i = 0; i < V; i++) {
            if (disc[i] == -1)
                dfs(i);
        }
    }
};


// 5. Z Algorithm
// Time: O(n + m)
// Space: O(n + m)

void zAlgorithm(string text, string pattern) {
    int n = text.length();
    int m = pattern.length();

    if (m == 0 || m > n) {
        cout << "Pattern not found\n";
        return;
    }

    // Join pattern and text using a separator.
    string s = pattern + "$" + text;
    int len = s.length();

    vector<int> z(len, 0);
    int left = 0, right = 0;

    for (int i = 1; i < len; i++) {
        if (i <= right)
            z[i] = min(right - i + 1, z[i - left]);

        while (i + z[i] < len && s[z[i]] == s[i + z[i]])
            z[i]++;

        if (i + z[i] - 1 > right) {
            left = i;
            right = i + z[i] - 1;
        }
    }

    bool found = false;
    cout << "Pattern found at indices:";

    for (int i = m + 1; i < len; i++) {
        if (z[i] == m) {
            cout << " " << i - m - 1;
            found = true;
        }
    }

    if (!found)
        cout << "Pattern not found";

    cout << endl;
}


// Main function
int main() {
    int choice;

    cout << "====================================\n";
    cout << "       DAA ALGORITHMS ASSIGNMENT\n";
    cout << "====================================\n";
    cout << "1. Rabin-Karp Algorithm (String Matching)\n";
    cout << "2. KMP Algorithm (String Matching)\n";
    cout << "3. Johnson's Algorithm (Shortest Paths)\n";
    cout << "4. Tarjan's Algorithm (Strongly Connected Components)\n";
    cout << "5. Z Algorithm (String Matching)\n";
    cout << "Enter the number of the algorithm you want to run: ";
    cin >> choice;

    if (choice == 1 || choice == 2 || choice == 5) {
        string text, pattern;

        cout << "\nYou selected a string matching algorithm.\n";

        cout << "Enter text: ";
        getline(cin >> ws, text);

        cout << "Enter pattern: ";
        getline(cin, pattern);

        cout << "\nResult:\n";
        if (choice == 1)
            rabinKarp(text, pattern);
        else if (choice == 2)
            kmp(text, pattern);
        else
            zAlgorithm(text, pattern);
    }
    else if (choice == 3) {
        int V, E;
        cout << "\nYou selected Johnson's Algorithm.\n";
        cout << "First enter the number of vertices (V) and edges (E).\n";
        cout << "Then enter each directed edge as: source destination weight\n";
        cout << "Vertices must be numbered from 0 to V-1.\n";
        cout << "Example input:\n";
        cout << "4 5\n";
        cout << "0 1 1\n";
        cout << "0 2 4\n";
        cout << "1 2 -2\n";
        cout << "1 3 2\n";
        cout << "2 3 3\n\n";

        cout << "Enter number of vertices and edges: ";
        cin >> V >> E;

        if (V <= 0 || E < 0) {
            cout << "Invalid number of vertices or edges.\n";
            return 0;
        }

        vector<Edge> edges;
        cout << "Now enter " << E << " edges (u v weight):\n";
        for (int i = 0; i < E; i++) {
            Edge e;
            cin >> e.u >> e.v >> e.w;
            if (e.u < 0 || e.u >= V || e.v < 0 || e.v >= V) {
                cout << "Invalid vertex number. Use 0 to " << V - 1 << ".\n";
                return 0;
            }
            edges.push_back(e);
        }

        cout << "\nShortest distance matrix:\n";
        johnson(V, E, edges);
    }
    else if (choice == 4) {
        int V, E;
        cout << "\nYou selected Tarjan's Algorithm.\n";
        cout << "First enter the number of vertices (V) and edges (E).\n";
        cout << "Then enter each directed edge as: source destination\n";
        cout << "Vertices must be numbered from 0 to V-1.\n";
        cout << "Example input:\n";
        cout << "5 5\n";
        cout << "0 1\n";
        cout << "1 2\n";
        cout << "2 0\n";
        cout << "1 3\n";
        cout << "3 4\n\n";

        cout << "Enter number of vertices and edges: ";
        cin >> V >> E;

        if (V < 0 || E < 0) {
            cout << "Invalid number of vertices or edges.\n";
            return 0;
        }

        Tarjan graph(V);
        cout << "Now enter " << E << " directed edges (u v):\n";
        for (int i = 0; i < E; i++) {
            int u, v;
            cin >> u >> v;
            if (u < 0 || u >= V || v < 0 || v >= V) {
                cout << "Invalid vertex number. Use 0 to " << V - 1 << ".\n";
                return 0;
            }
            graph.addEdge(u, v);
        }

        cout << "\nStrongly Connected Components:\n";
        graph.findSCC();
    }
    else {
        cout << "Invalid choice. Please enter a number from 1 to 5.\n";
    }

    return 0;
}
