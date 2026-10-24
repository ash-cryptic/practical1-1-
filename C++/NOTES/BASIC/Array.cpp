#include <iostream>
using namespace std;


void printArray(int arr[], int size) {
    //printing
    for (int index=0; index<=size-1; index ++){
cout<< arr[index] << " ";
    }

}
void storeMultipleof10(int num[], int size){
    int count =1;
    for(int index=0; index<=9; index++){
        count  = 10 * index;
        cout << count << endl;
            
    
    }

}
int main()
{
   //  int arr[5] = {0};
//    int arr[5] ={-1};
//     int size =5;
//     printArray(arr,size); 
 int arr[10];
 int size= 10;
 storeMultipleof10(arr,size);
 //printArray(arr,size);

    // int arr[]= {10,20,30,40};
    // int size =4;

    // printArray(arr,size);

 ////declaration :- 
    // int laxman[101];
    // int arr[11];

    // //Initialization
    // int brr [5] = {10,20,30,40};
    // int crr [] = {10,20,30};


//      int multipleof2[10] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};
//    //cout << multipleof2[33] << endl;
    
//    //traverse
//     for (int index=0; index<=9; index++){
//         cout << multipleof2[index] << " ";
//     } 

    //input in array
    // int arr[5];
    // for (int index = 0; index<=4; index++) {
    //     cout <<"Enter the value for arr["<<index<<"]:"; 
    //     cin >> arr[index] ;
    //     cout << endl;
    // }
    // for (int index=0;index<=4; index++){
    //     cout << arr[index] << " ";
    // }

//     int arr[] ={10,20,30,40,50};
//     int sum =0;
//     for(int index=0; index<=4; index++){
//         sum =sum +arr[index];   
//     }
//     cout << "Total Sum : " << sum << endl;
  return 0;
}