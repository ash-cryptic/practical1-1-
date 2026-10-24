#include <iostream>
using  namespace std;

// //Decimal to binary:-

// int decToBinary(int dec) {
//     int ans = 0, pow = 1;
//     while (dec >0 ){
//        int rem = dec%2;
//        dec =dec/2;
//        ans+= (rem*pow);
//        pow= pow*10;


//     }
//     return ans;

// }

// int main(){
//     int dec =50;
//     for (int i=0; i<=50;i++)
// cout << decToBinary(i) << endl;


// // Binary to decimal:-

// int binToDec(int binNum){
//    int  ans =0, pow=1;

//    while(binNum >0) {
//     int rem = binNum %10;
//     ans+=rem*pow;

//     binNum=binNum/10;
//     pow = pow*2;
//    }
// return ans; //decimal form 
// }
// int main(){
//   for (int i=100; i<900; i++)  
// cout << binToDec(i) << endl;


int decToBin (int decNum){
  int ans =0, pow=1;

  while (decNum >0){
    int rem = decNum %2;
    decNum = decNum/2;
    ans+=rem*pow;
    pow =pow*10;
  }
  return ans;
}
int main(){
  cout << decToBin(50) <<endl;     

return 0;
}