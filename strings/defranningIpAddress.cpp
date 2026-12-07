#include <iostream>
#include <string.h>
using namespace std;
int main(){
    string address = "23.534.56.123";
    string ans = "";

    for(int i = 0 ; i<address.size(); i++){
        if(address[i] == '.'){
             ans += "[.]";
        }else{
            ans += address[i];
        }
    }
    cout << "Ans = " << ans << endl;
    return 0;
}