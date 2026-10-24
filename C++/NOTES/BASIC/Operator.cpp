#include <iostream>
using namespace std;
 int main(){
//     int a=5;
//     cout << a << endl;
//     cout <<(++a)<< endl;
// a ki value 6 ho chuki h
// cout << (a++)<< endl;
// //print kiya to 6 hi print hoga but a ki value 7  ho chuki hogi
//  cout << a << endl;
//  //yaha tak a ki value 7 bann chuki hai
//  cout << (--a)<< endl;
//  //a ki value 6 bnn chuki hai
//  cout << (a--) << endl;
//  //print to 6 hi hoga but a ki value 5 bnn chuki hai
//  //lets verify
//  cout << a <<endl;

 // ARITHMETIC OPERATOR
 int a=10;
 int b=5;

//  cout << (a+b) << endl;
//  cout << (a-b) << endl;
//  cout << (a*b) << endl;
//  cout << (a/b) << endl;
//  cout << (a%b) << endl;
// cout << (5/2) << endl;
// cout << (5.0/2) <<endl; 

//RELATIONAL OPERATOR
// cout << (10>5) << endl;
// cout << ( 10<5) << endl;
// cout << (10 >=5) << endl;
// cout << (10<= 5) << endl;
// cout <<(10==5) << endl;
// cout << (10!=5) << endl;

// 1 = true, 0 = false
// LOGICAL && OPERATOR -if all cond is true
// if all cond is false

// bool cond1=true;
// bool cond2=true;
// bool cond3=false;

// if (cond1 && cond2 && cond3) {
//     cout << " all conditions are true" << endl;
// }
// else{
//     cout <<" all conditions are not true "<< endl;
// }

//LOGICAL || OPERATOR = if any condition is true -true 
// if any cond is false - false

// bool cond1 =(10>5);
// bool cond2 =(5>=5);
// bool cond3 =(2!=2);

// if (cond1 || cond2 || cond3) {
//     cout << "atleast one conditon is true" << endl;
// }
// else{
//     cout <<"all conditions are false" << endl;
// }

//LOGICAL ! OPERATOR - TRUE KA FALSE 
//FALSE KA TRUE

// bool condition =(5!=10); //5 !-not equal to 10
// cout << !condition << endl;

//ASSIGNMENT OPERATORS
// int arr =5;
// cout << arr << endl;
 
// // arr = arr + 10;
// //arr += 10;

// //arr = arr*10;
// arr*=10;

// cout << arr <<endl;


cout <<(5&4) <<endl; // bitwise AND dono taraf 1 doge to answer one dunga warna 0 dunga
cout<<(5|4) << endl; // bitwise OR ek bhi 1 doge answer 1 dunga
cout << (~1) << endl; // ye binary digit flip kr deta haai
cout << (5 << 3) << endl; //each left shift by 1 miltiply the number by 2
cout << (100>> 3) << endl; //each right shift by 1 divides the number by 2
cout << (5^5) << endl; //  XOR // dono side same  gives 0
cout << (5^4) << endl;

return 0;
}