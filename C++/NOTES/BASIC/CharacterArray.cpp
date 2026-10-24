#include <iostream>
using namespace std;



    int getLength(char arr[]) {
        int count =0;
        int index =0;
        while(arr[index] != '\0' ){
    count++;
    index++;
        }
        return count;
    } 
   //CONCATENATION :-

    void  concatArray(char a[], char b[])  {
        int aIndex = getLength(a);
        int bIndex = 0;

        while (b[bIndex] != '\0') {
            ///start copying
            a[aIndex] = b[bIndex];
            aIndex++;
            bIndex++;
        }
        //end a string with null character
        a[aIndex]='\0'; 
    }
    //COPYARRAY :-

    void copyArray(char actualArr[], char copyArr[]) {
        int aIndex = 0;
        int bIndex = 0;

        while(actualArr[aIndex] != '\0') {
            //start copying
            copyArr[bIndex] = actualArr[aIndex];
            aIndex++;
            bIndex++;
        }
        copyArr[bIndex] ='\0';
    }

    bool compareArray(char a[],char b[]) {
        int aIndex =0;
        int bIndex = 0;
        int aLength =getLength(a);
        while(aIndex <= aLength) {
            if(a[aIndex] != b[bIndex]       ) {
            return false;
            }
            else {
                aIndex++;
                bIndex++;
            }
        }
    //agar yha tak aa gye ho to ,iska matlab saaare character match hogye
        return true;
    }
    int main() {
        char arr[] = "Ashutosh";
        char brr[] = "Ashutosh";
        cout << compareArray(arr,brr) << endl;

    // char a[50] = "Ashutosh";
    // char b[50] = "yadav";
    // concatArray(a,b);

    // cout <<"printing a: " << a << endl;


  //  char arr[] = "Ashutosh";
    //cout << getLength(arr) << endl;

    //Declare
   // char arr[10];

    //cout << arr[3] << endl;
    
//initialisation :-

// char arr[10] = "Ashutosh";
// cout << arr[4] << endl;

// cout << "printing 6th index: " << arr[8] << endl;
// int asciiValue = arr[8];
// cout << asciiValue << endl;

// char arr[4];
// arr[0] ='a';
// arr[1] ='b';
// arr[2] ='\0'; 


// int arr[4] = {1,2,3,4};
// cout << arr << endl;


// char brr[5] = "Ashu";
// cout << brr << endl;
// for (int i=0; i<5; i++) {
//     cout << brr[i] << " ";
// }

    

    return 0;
}