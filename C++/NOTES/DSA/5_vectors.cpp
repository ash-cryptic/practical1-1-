#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;
//int main(){
   // vector<int>vec ;                  // 1st tarika 
  // vector <int> vec = {1,2,3};        // 2nd tarika
  //vector <int> vec (3,0);             //3rd tarika   
   // cout << vec[2] << endl;


   
//    vector <int > vec;

//    cout << "size = " <<vec.size() << endl;      //size check function
//     vec.push_back(25);                          //push back function 
//     vec.push_back(35);
//     vec.push_back(45);                      
//    cout << "after push back size =" << vec.size() << endl;
   
//     for(int val : vec) {                  //FOR EACH LOOP
//     cout  << val << endl;
//    }


// vector<int> vec={20, 25, 62};
// vec.pop_back();                            //Pop back function to delete last value of insertion

// for(int val : vec){
//     cout << val << endl;
// }

// vector<int> vec ={20, 34, 56};
// cout << vec.front() <<endl;                 // front function to choose first inserted value
// cout << vec.back() << endl;                 // back  function to choose last inserted value
// cout << vec.at(0) << endl;                  // at function to print index value 


// vector <int> vec;

// vec.push_back(0);
// vec.push_back(1);
// vec.push_back(2);
// vec.push_back(3);
// vec.push_back(4);
// vec.push_back(5);

// cout << vec.size() << endl;  //6
// cout << vec.capacity() << endl; //8


// // SUBARRAY print :-
// int n =5;
// int arr[5] ={1, 2, 3, 4, 5};

// for (int st=0; st<n; st++){
//     for( int end = st; end < n; end++){
//         for(int i=st; i<=end; i++){
//             cout << arr[i];
//         }
//         cout <<" ";

//     }
//     cout << endl;
// }


// //MAXIMUM SUBARRAY SUM :-   BRUTE FORCE APPROACH 
// int n = 5;
// int arr[5] = {1, 2, 3, 4, 5};

// int maxSum = INT_MIN;
// for(int st=0; st <n; st++){
//  int currSum =0;
//     for(int end=st; end<n; end++) {
//     currSum +=arr[end];
//     maxSum = max(currSum, maxSum);        
//     }
// }

// cout << "max subarray sum=" << maxSum << endl;

// //MAXIMUM SUBARRAY SUM :-  KADANE'S ALGORITHM =  most optimized  ,    //Time complexity = O(n) means Linear 

// int maxSubArray(vector<int> nums);
// vector < int> nums={1, 2, 3, 4, 5};
// int currSum=0 , maxSum = INT_MIN;

// for(int val : nums) {
//     currSum += val;
//     maxSum = max(currSum , maxSum);
//     if(currSum < 0){
//         currSum =0;
//     }
// }

// cout <<"maxSum=" << maxSum << endl;


// //PAIR SUM :- BRUTE FORCE APPROACH    TIME COMPLEXITY :- O(n^2)

//  vector<int> nums ={2, 7, 11, 15};
//  vector<int> ans ;

//  int target = 9;
//  int n = nums.size();
//  for (int i =0; i<n ; i++){
//     for (int j =i+1; j<n ; j++){
//     if(nums[i] + nums[j] == target ){
//         ans.push_back(i);
//         ans.push_back(j);
//         break; 
//     }
//     }
//     if(ans.size() ==2)
//     break;
//  }
 

//  cout << ans[0] << ", " << ans[1] << endl;

// //PAIR SUM  :- OPTIMIZED WAY 

// vector<int>pairSum(vector<int> nums, int target ) {
//     vector < int> ans;
//     int n = nums.size();

//     int i =0, j=n-1;

//     while(i<j) {
//       int pairSum = nums[i] +nums[j];
//       if(pairSum > target){
//         j--;
//       }else if(pairSum < target){
//         i++;
//       }else {
//         ans.push_back(i);
//         ans.push_back(j);
//         return ans;
//       }

//     }
//     return ans;
// }
// int main(){
//     vector<int> nums ={2, 7, 11, 15};
//     int target = 26;

//     vector<int> ans =pairSum(nums, target);
//     cout << ans[0] <<", " <<ans[1] <<endl;  


// //MAJORITY ELEMENT :- Brute force approach - o(n^2)
// int main(){
//   vector<int> nums={2, 2, 1, 1, 1};
//   int n = nums.size(); 
  
//   for (int val :nums){
//     int freq=0;
//     for(int el :nums){
//       if(el == val){  
//         freq ++;
//       }
//     }
//   if (freq >n/2){
//     cout <<  val;
//   }
//   }

//MAJORITY ELEMENT :- OPTIMIZED APPROACH - o(nlogn)
int main(){
  vector<int> nums = {4, 5, 6, 6, 6, 6};
  int n = nums.size();

  //sorting
  sort(nums.begin(), nums.end());

  //frequency count 
  int freq = 1, ans = nums[0];
  for (int i=1; i<n; i++){       //1 se shuru kiya kyuki 0 wale element ko answer maan liya hai
    if(nums[i] == nums[i-1]) { 
      freq ++;
    }else{
      freq =1;
      ans = nums[i];
    }
    if (freq >n/2){
      cout << ans;
    }

  }


return 0; 
}