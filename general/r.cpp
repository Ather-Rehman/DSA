#include <iostream>
#include <string>
using namespace std;

void rabinKarp(string text, string pattern)
{
    int n = text.length();
    int m = pattern.length();

    int d = 256;      // Number of possible characters
    int q = 101;      // Prime number for modulo

    int patternHash = 0;
    int textHash = 0;
    int h = 1;

    // Calculate h = d^(m-1) % q
    for (int i = 0; i < m - 1; i++)
    {
        h = (h * d) % q;
    }

    // Calculate hash of pattern
    // and first window of text
    for (int i = 0; i < m; i++)
    {
        patternHash = (d * patternHash + pattern[i]) % q;
        textHash = (d * textHash + text[i]) % q;
    }

    // Slide the pattern over the text
    for (int i = 0; i <= n - m; i++)
    {
        // If hash values match
        if (patternHash == textHash)
        {
            bool match = true;

            // Check actual characters
            for (int j = 0; j < m; j++)
            {
                if (text[i + j] != pattern[j])
                {
                    match = false;
                    break;
                }
            }

            if (match)
            {
                cout << "Pattern found at index " << i << endl;
            }
        }

        // Calculate hash for next window
        if (i < n - m)
        {
            textHash = (d * (textHash - text[i] * h)
                        + text[i + m]) % q;

            // Make hash positive
            if (textHash < 0)
            {
                textHash += q;
            }
        }
    }
}


int main()
{
    string text;
    string pattern;

    cout << "Enter text: ";
    cin >> text;

    cout << "Enter pattern: ";
    cin >> pattern;

    if (pattern.length() > text.length())
    {
        cout << "Pattern is longer than text." << endl;
        return 0;
    }

    rabinKarp(text, pattern);

    return 0;
}