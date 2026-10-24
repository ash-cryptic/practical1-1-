#include<iostream>
using namespace std;
int main(){

//For loop :-

// for(int count= 1; count <= 10; count= count+1){
//     cout << "Ashu" << endl;
// }
// //counting from 1 to 10
// for(int i=1; i<=10; i++){
//     cout << i << endl;
// }
// for(int i=1; i<=10; i++){
//     cout << i << " ";
//     if(i == 5){
//         break;
//     }
// }
   
// Continue iteration :-

//  for(int i=1; i<=5; i++){
//     if(i==4){
//         continue;
//     }
//     cout << i << " ";
//  }

// While loop :-

// int i=1;
// while(i<=5){
//     cout << i << " ";
//     i++;
// }

// Do While loop :-
// int i =1;
// do{
//     //Logic
//     cout << i << " ";
//     // Updation
//     i++;
// }
// while(i<=5);
// cout << endl;
 
// int count =120;
// int i=1;
// do{
//     cout << "Ashu" << " ";
//     i++;
// } while(i<=count);
// cout << endl;

// Nested Loop:-
for ( int i =1; i<=3; i++){
    for (int j=1; j<=3; j++){
        cout << i << j << " ";
        } 
    cout << endl;
    
    }


 return 0;
}