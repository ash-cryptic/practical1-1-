#include <iostream>
using namespace std;

int main()
{
    // int n = 4;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= n; j++)
    //     {
    //         cout << j;
    //     }
    //     cout << endl;
    // }
   
    // int n =8 ;
    // for (int i = 0; i<= n-1; i++)
    // {
    //     for( int j=0; j<=n-1; j++)
    //     {
    //         cout << " * " ;
    //     }
    //     cout << endl;
    // }

    // int n =6 ;
    // for (int i = 0; i < n; i++)
    // {
    //     char ch ='A';
    //     for (int j =0; j<n; j++){
    //         cout << ch<< " ";
    //         ch =ch+1;
    //     }
    //     cout << endl;
    // }

    // int n =8;
    // int num =1; 
    // for (int i= 0; i<n; i++) {
    //     for (int j =0; j < n; j++){
    //         cout << num <<" ";
    //         num++;
         
    //     }
    //     cout <<endl;
    // }
   
    
    // int n =5;
    //  char ch = 'A';

    //  for (int i= 0; i<n; i++) {
    //      for (int j =0; j < n; j++){
    //          cout << ch <<" ";
    //          ch =ch+1;
    //      }
    //      cout <<endl;
    // }


    // int n = 5;
    // int num=1;
    //  for (int i=0; i<n;i++){
    //     for(int j=0; j<i+1; j++){
    //     cout << i+1 ;
    //     } 
    //     cout << endl;
    // }

    // int n =5;
    //  for (int i=0; i<n-1; i++){
    //     int num=1;
    //     for (int j=0; j<i+1; j++){
    //         cout << num;
    //         num++;
            
    //     }
    //     cout << endl;
    // }
//ALTERNATE METHOD
    // int n = 5;
    // for(int i=0; i<n-1; i++){
    //     for(int j=0; j<i+1; j++){
    //         cout << j << " ";
    //     }
    //     cout<< endl;
 
    // int n=4;
    // for(int i =0; i<n;i++){
    // for(int j=i+1; j>0 ; j--){
    //     cout << j ;
    // }
    // cout << endl;
    // }


//     int n=4;   //floyd Triangle pattern
//  int num =1;
//     for(int i=0; i<n; i++){
//         for(int j=0; j<=i+1; j++){
//             cout << num;
//             num++;
//         }
//         cout <<endl;

//     }

// int n =4;   
// int num =1;
// for(int i=0; i<n; i++ ){
//     for (int j=i+1; j>0; j--){ //backwards =>i+1
//         cout << num ;
//         num++;
//     }
//     cout << endl;

// }

// int n=4;
// char ch='A';
// for (int i =0; i<n; i++){
// char ch='A';

//     for(int j =i+1; j>0; j--)
//     cout << ch ;
//     ch++;
//     cout << endl;
// }

//INVERTED TRAIANGLE PATTERN

// int n=4;

// for (int i =0; i<n; i++){
//     for (int j=0; j<i; j++){
//         cout << " ";
//     }
//     for (int j=0; j<n-i; j++){
//         cout << (i+1);
//     }
// cout << endl;
// }

//PYRAMID PATTERN :-
// int n=8;

// for (int i=0; i<n; i++){     //spaces
//     for (int j=0; j<n-i-1; j++ ){
//         cout << " ";
//  }
//  for (int j=1;j<=i+1; j++ ){   //num1 : i+1
//     cout << j;
//  }

//  for(int j=i; j>0; j--){           //num2 
//      cout << j;
// }
// cout << endl;
// }

//HOLLOW DIAMOND PATTERN
int  n=4;

for(int i=0; i<n; i++){       //spaces
    for (int j=0; j<n-i-1; j++){
        cout << " ";
    }
 
    
}
    return 0;
}
