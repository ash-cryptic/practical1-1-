// //BINARY SEARCH
// #include <iostream>
// #include <vector>
// using namespace std;

// bool isValid ( vector<int> &arr, int n, int m , int maxAllowedPages){
//     int students = 1, pages =0;

//     for (int i =0; i <n; i++){
//         if (arr[i] > maxAllowedPages){
//             return false;
//         }
        
//         if( pages + arr[i] <= maxAllowedPages){
//             pages +=arr[i];
//         } else{
//             students++;
//             pages = arr[i];
//         }
//     }
//     return students > m ? false : true; 
// }


// int allocateBooks (vector <int> &arr, int n, int m){
//     if ( m > n){
//         return -1;
//     }

//     int sum = 0;
//     for (int i = 0; i < n; i++){
//         sum += arr[i];
//     }
//     int ans = -1;
//      int st =0 , end =sum;                 //range of possible ans

//      while(st <= end) {
//         int mid = st + (end - st) / 2 ;

//         if(isValid (arr, n, m, mid)){       //left
//             ans = mid;
//             end = mid -1;
//         }else {
//             st = mid +1;
//         }
//      }

// return ans;

// }



// int main () {
//     vector <int> arr  = {2, 1, 3, 4};
//     int n  = 4, m = 3;

//   cout << allocateBooks(arr , n, m) << endl;


//     return 0;
// }

//Next permutation :- Optimal approach
#include <iostream>
#include <vector>
#include <limits>
#include <algorithm>
using namespace std;

void nextPermutation(vector <int>& nums){
    int n = nums.size(), pivot =-1;

    // step 1: find the pivot 
    for (int i =n-2; i>=0; i--){
        if(nums[i] < nums[i+1]) {
            pivot = i;
            break;
        }
    }

    //if no pivot exist
    if(pivot == -1){
        reverse(nums.begin(), nums.end());
        return;
    }

    // step =2 :find the next greater element and swap
    for(int i = n-1; i> pivot; i--){
        if(nums[i] > nums[pivot]){
            swap(nums[i] , nums[pivot]);
            break;
        }
    }

    //step = 3: Reverse the suffix
    int i =pivot+1, j = n-1;                  
     while(i<=j){
        swap(nums[i] , nums[j]);
        i++, j--;
    }
}


int main(){
    vector<int> nums= { 1, 2, 4, 3};
    
    nextPermutation(nums);

    for(int x : nums){
        cout << x << " ";
    }

    return 0;
}


