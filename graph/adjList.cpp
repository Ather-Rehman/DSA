#include <iostream>
#include <vector>
using namespace std;

int main(){
    int vertices, edges;
    cin >> vertices >> edges;
    vector<vector<int> > adjMat(vertices, vector<int>(vertices, 0));
    vector<vector<pair<int,int> > > adjList(vertices);

    int v,u,weight;
    for(int i=0; i<edges; i++){
        cin >> v >> u >> weight;
        adjMat[v][u] = weight;
    
        adjList[v].push_back(make_pair(u,weight));
    }

    for(int i=0; i<vertices; i++){
        for(int j=0; j<vertices; j++){
            cout << adjMat[i][j] << " ";
        }
        cout<<endl;
    }

    for(int i=0; i<vertices; i++){
        cout<<i<<" --> ";
        for(int j=0; j<adjList[i].size(); j++){
            cout <<"("<< adjList[i][j].first << ", " << adjList[i][j].second <<") ";
        }
        cout<<endl;
    }
}