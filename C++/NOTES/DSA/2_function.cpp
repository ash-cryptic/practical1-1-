#include <iostream>
using namespace std;

// //void  printHello() {      //function definition
// int printHello(){
//     cout << "Hello\n";
//     return 5;
// }
// int main(){
//    // printHello();   //function call

// //    int val = printHello();
// //  cout << "val =  "<< val <<endl;

// cout << printHello() << endl;

// //sum of 2 number fuction
//  double sum ( double a , double b){
// double  s = a+b;
// return s;
// }

// int main(){
//     cout << sum(10.66,5.01) << endl;

// //min of 2 numbers

// int minOfTwo(int a , int b){    //parameters
//     if (a<b){
//         return a;
//     }else {
//         return b;
//     }
// }
// int main (){
//     cout << "min ="<< minOfTwo(5,3) << endl;     //arguments
//     cout << "min =" << minOfTwo(6,7) << endl;

// //calculate sum of numbers from 1 to N :-

// int  sumN(int n) {
//     int sum =0;

//     for (int i=1; i<=n; i++ ){
//         sum+= i;
//     }
//     return sum;
// }
// int main (){

// cout << sumN(5) <<endl;
// cout << sumN(10) << endl;

//     return 0;
// }

// //calculate N factorial :-
//  int factorialN (int n){
//     int fact =1;

//  for (int i=1; i<=n; i++){
//      fact*=i;
//  }
//  return fact;
// }
//  int main(){
//     cout << factorialN(5) << endl;
//     cout << factorialN(10) << endl;
//     cout << factorialN(15) << endl;

//  return 0;
// }

// // calculate sum of digits of a number :-

// int DigitsSum(int num)
// {
//     int Sumdig = 0;

//     while (num > 0)
//     {
//         int lastDig = num % 10;
//         num /= 10;

//         Sumdig += lastDig;
//     }
//     return Sumdig;
// }

// int main()
// {
//     cout << "sum = " << DigitsSum(2356) <<endl;

//     return 0;
// }



// //Calculate nCr bonomial coefficient for n and r :-

// int factorial(int n){
//     int fact = 1;

//     for ( int i=1; i <=n; i++) {
//         fact *= i;
//     }
//     return fact;
// }    
//     int nCr(int n, int r ) {
//         int fact_n= factorial(n);
//         int fact_r= factorial(r);
//         int fact_nmr= factorial(n-r);


//         return fact_n / (fact_r * fact_nmr);
//     }
    

// int main (){
//     int n = 8, r =2;
     
//    cout << nCr(n,r) << endl;


//     return 0;
// }



// WAF to check  if a number  is prime or not :-

bool isPrime(int n) {
    if (n <= 1)
    return false;

    for (int i=2; i < n; i++){
        if(n % i ==0)
        return false;
    }
    return true;
}

int main (){
    int n;
    cin >> n;

    if(isPrime(3))
    cout << "Prime";
    else
    cout << "Not Prime";

    return 0;
}

//wap to print all prime numbers from 2 to N :-
//wap to print nth Fibonacci series :- 


