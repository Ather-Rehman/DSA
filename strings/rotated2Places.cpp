#include <iostream>
using namespace std;

void rotateclockwise(string &s){
  for(int i = 1; i< s.size(); i++){
    swap(s[0], s[i]);
  }
}

void rotateAnticlockwise(string &s){
  for(int i = s.size()-2; i >= 0 ; i--){
    swap(s[s.size()-1], s[i]);
  }
}

void rotateNPlacesClockwise(string &s, int n){
    for(int i =0; i<n; i++){
      rotateclockwise(s);
    }
}

void rotateNPlacesAntiClockwise(string &s, int n){
    for(int i =0; i<n; i++){
      rotateAnticlockwise(s);
    }
}

bool isRotated(string str1, string str2, int n){
   string clockwise = str1, antiClockwise = str1;
    rotateNPlacesClockwise(clockwise, n);
    rotateNPlacesAntiClockwise(antiClockwise, n);

    if(str2 == clockwise || str2 == antiClockwise){
        return true;
    }
    
    return false;
}

int main(){
    string str1 = "leetcode", str2 = "odeleetc";
    string str3 = "etcodele";
    int n = 3;
    if(isRotated(str1, str2, n)){
        cout << "yes! " << str1 << " = " << str2 << " when rotated by " << n << endl;
    }else{
        cout << "No !" << endl;
    }

    return 0;
}