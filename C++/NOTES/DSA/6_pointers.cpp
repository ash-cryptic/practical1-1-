#include <iostream>
using namespace std;
//int main(){
 
    //// pointers are special variables that store  address of other variables


// int a =10;                      //address to pointer store
// int* ptr =&a;

// cout << ptr << endl;            //pointer ki andar ka value variable ka address hota hai
// cout << &a << endl;

// cout << &ptr << endl;           //pointer address alag hota hai



// int a =15;                        // pointer to pointer address store 
// int* ptr = &a;

// int** parPtr =&ptr;         //parent pointer

// cout << &ptr << endl;
// cout << parPtr << endl;


// int a =20;
// int* ptr = &a;

// cout << *(&a) << endl;              // * is a DEREFERENCE OPERATOR hume usss address ki value laake deta hai
// cout << *(ptr) << endl;


// int a =25;
// int* ptr = &a;

// int** parPtr = &ptr;    

// cout << *(parPtr) << endl;
// cout << (ptr) << endl;
// cout << **(parPtr) << endl;


// int* ptr = NULL;    // koi garbage value store naa ho isliye NULL POINTER  ka use krte hai  

// cout << ptr << endl;     //DEREFERENCE nhi kr skte 


// int a = 5;       //checking pointers knowledge
// int* p = &a;
// int** q = &p;
 
// cout <<  *p << endl;
// cout << **q << endl;
// cout << p << endl;
// cout << *q << endl;


//    //address to pointer pass by reference
   
//    //void changeA(int a){     //pass by value kr rkha hai
    
   
//    // void changeA(int* {ptr){     //change kr dia  pass by value to pass by reference using pointers
//    //*ptr = 20;
//          void changeA(int &b){   //pass by reference using ALIAS
//          b= 20;
//     }

//     int main (){
//         int a = 10;
//      // changeA(a);
     
//     // changeA(&a);
//       changeA(a);   //for alias

//         cout << "inside main fxn : " << a << endl;  // 20 aana chahiye but pass by value hai to 10 aayega
// return 0;
// }


// int main(){
//     int arr[] = { 1, 2, 3, 4, 5};   //array pointers ki value throughout the program change nhi hoti , constant hoti hai

//     cout << *arr << endl ;  //pointer => 1


//     return 0;
// }


// // POINTERS ARITHMETIC :-
// int main(){
//     int a =10;
//     int* ptr = &a;

//     cout << ptr << endl;
//    // ptr++;                       //++ operator use krne prr +4 bytes ki space add ho jaegi memory me
//     // ptr--;                           // -- operator use krne par -4 bytes ki space subtract  ho jaegi  
//     ptr = ptr + 2;               // 2 int ke barabar matlab +8 bytes hoga 
//     cout << ptr << endl;


//     return 0;
// }


// int main(){
//     int arr[] = {1, 2, 3, 4, 5};

//     cout << *arr << endl;
//     cout << *(arr+1) << endl;
//     cout << *(arr+2)<< endl;
//     cout << *(arr+3) << endl;
//     cout << *(arr+4) << endl;
    

//     return 0;
// }


int main(){             //pointer to pointer subtraction(type agar same ho to jaise dono int ) , addition not possible 
    int* ptr1;
    int* ptr2;

    cout << ptr1 << endl;
    cout << ptr2 << endl;

    cout << (ptr1 < ptr2) << endl;
    return 0;
}

// & = bitwise OR  , address store , alias
// * = multiply , dereference 
