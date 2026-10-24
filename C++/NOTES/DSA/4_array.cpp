#include <iostream>
#include <climits>
using namespace std;


//// int  marks [5] = {55, 90, 67, 85, 97};  
// int size = 5;

// // //int sz = sizeof(marks)                      //size of marks
// // cout << sizeof(marks)/sizeof(int) << endl;

// for (int i =0; i <size ; i++){
//     cout << marks[i] << endl;
// }

//     return  0;
// }   



//// int size = 5;
// int marks[size];

// for (int i =0; i<size; i++){                     //Loops
//     cin>> marks[i];
// }

// for (int i=0; i< size; i++){
//     cout << marks[i] << endl;
// }
// return 0;
// }


//// int main(){

//     int nums[] = {5, 15, 30, 43, 66};                   //smallest value in array
//     int size = 5; 

//     int smallest =INT_MAX;

// for (int i=0; i < size; i++){
//     if(nums[i] < smallest) {
//         smallest = nums[i];
//     }
// }
// cout <<"smallest =" << smallest << endl;
//     return 0;
// }


// //int main(){

//     int nums[] = {5, 15, 30,43,66};
//     int size = 5;

//     int largest = INT_MIN;                   //largest value in array

//     for (int i=0; i< size; i++){
//         if(nums[i]>largest){
//             largest=nums[i];
//         }
//     }
//     cout << "largest=" << largest << endl;
//     return 0;
// }


// //LINEAR SEARCH CODE

// int linearSearch(int arr[] , int sz, int target){
//     for (int i=0; i<sz; i++){
//         if(arr[i]== target )  {   //found the value 
//         return i;
//     }
//     }
//     return -1;     //not found the value

// }

// int main(){
//     int arr[] ={4, 5, 6, 7, 8, 9};       //linear search time complexity = O(n)
//     int sz =6; 
//     int target = 7;

// cout << linearSearch(arr, sz, target) << endl ;

//     return 0;
// }



// REVERSE AN ARRAY :- 2 POINTER APPROACH

void reverseArray(int arr[], int sz){
    int start =0 , end =sz-1;

    while ( start < end) {
        swap(arr[start], arr[end]);
        start ++;
        end --;
    }
}

int main (){
    
int arr[] = {5, 4, 3, 2, 1, 0};
int sz = 6;
reverseArray(arr, sz);

for (int i=0; i < sz ; i++){
    cout << arr[i] << " ";
}
cout << endl;

    return 0;
}