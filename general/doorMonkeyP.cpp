#include <iostream>
using namespace std;
int main(){
    char allDoors[101] ;
    for(int i = 0; i<101; i++){
        allDoors[i] = 'c';
    }

    for(int i = 1; i<=100; i++){
        int j = i, n = 1;
        while(j <= 100){
            j = i * n;
            n++;
            if(allDoors[j] == 'c'){
                allDoors[j] = 'o';
            }else if(allDoors[j] == 'o'){
               allDoors[j] = 'c';
            }   
        }
    }
    int count = 1;
    for(int i = 0; i<101; i++){
       if(allDoors[i] == 'o'){
        cout << count << allDoors[i] << " "<< i << endl;
        count ++;
       }
    }
  return 0;
}