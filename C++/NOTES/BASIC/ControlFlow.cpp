#include <iostream>
using namespace std;

int main(){
// int budget;
// cout << "Enter your Budget" << endl;

// //input 
// cin >> budget;

// if (budget> 2000000){
//     cout << "You can buy a Scorpio" << endl;
// }
// else{
//     cout <<"You cannot buy a Scorpio" << endl;
// }
// int age = 100;
// if(age > 18){
//     cout << "You can vote" << endl;
//}
//int marks = 95;
//if (marks > 90) {
//cout << "A" ;
//}
//else if (marks > 80){
  //  cout << "B" ;
//}
//else if (marks > 70){
  //  cout <<"C" ;
//}
//else if (marks > 60){
 //   cout <<"D" ;
//}
//else {
  //  cout << "you failed" ;
//}

int height;
cout << "Enter heights in Feet" << endl;
cin >> height;

int Weight;
cout << "Enter your weight:" << endl;
cin >> Weight;

if (height > 5) {
    if (Weight > 65){
    cout << "You got a good BMI" << endl;
}
else {
    cout << "bhai tujhse naa ho paayega" << endl;
}
}
else {
    cout << " complain dila du" << endl;
}
return 0;
}