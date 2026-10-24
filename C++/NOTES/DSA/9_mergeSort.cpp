#include <iostream>
#include <vector>
#include <climits>
using namespace std ;

int main (){
    


vector <int> A = {1, 2, 3, 0, 0, 0};
vector <int> B = {2, 5, 6};

int m = 3;
int n = 3;

int idx = m + n -1;
int i = m -1;
int j = n-1;

while(i >=0 && j >=0){
    if(A[i] >= B[j]){
        A[idx] = A[i];
        i--, idx--;
    }else {
        A[idx] = B[j];
        j--, idx--;
    }
}
while (j >=0){
    A[idx] = B[j];
    j--,idx--;
}
for (int i =0 ; i<A.size(); i++){         //for(int x: A){
    cout << A[i] << " ";                   // cout << x << " ";}
}

    return 0;
}