#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    vector<int> vec;
    ifstream fin;
    fin.open("z1.txt");
    if(!fin){
        cout << "File not found";
        return 1;
    }
    int c;    
    while(fin >> c){
       vec.push_back(c); 
    }
    // cout << "read it successfully\n";
    fin.close();
    sort(vec.begin(), vec.end());
    for(int i = 0; i<vec.size(); i++){
        cout << vec[i] << " ";
    }

    ofstream fout("z1.txt", ios::app);
     if(!fout){
        cout << "File not found";
        return 1;
    }
    fout << "\nSorted array : ";
    for(int i = 0; i<vec.size(); i++){
        fout << vec[i] << " ";
    }
    // cout << "write it successfully\n";
    fout.close();
    return 0;
}