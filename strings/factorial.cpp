#include <iostream>
#include <algorithm>
using namespace std;

string multiply(string ans, int num) {
    int carry = 0;
    string result = "";
    for(int i = ans.size() - 1; i >= 0; i--){
        int digit = ans[i] - '0';
        int prod = (digit * num) + carry;
        result.push_back((prod % 10) + '0');
        carry = prod/10;
    }
    while (carry) {
        result.push_back((carry % 10) + '0');
        carry /= 10;
    }
    reverse(result.begin(), result.end());
    return result;
}

string factorial(int num){
    string ans = "1";
    if(num == 0 || num == 1) return "1";
    while(num > 1){
        ans = multiply(ans, num);
        num--;
    }
    return ans;
}

int main(){
    int num;
    cout << "enter number " << endl;
    cin >> num;
    cout << factorial(num) << endl;
    return 0;
}