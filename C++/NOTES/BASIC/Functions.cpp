#include <iostream>
using namespace std;

// int sum ( int a ,int b){
//     int totalsum = a + b ;
//     return totalsum;
// }

// void printMyName() {
//     cout << " Ashu" <<endl;
// }
// int main(){
//     // int ans = sum(5,10);
//     // cout << ans << endl;
//     printMyName();

int getMultiplication(int x, int y, int z){
    int result = x * y * z;
    return result;
}

void printNameTenTimes() {
 for (int i =1; i<=10; i++) {
    cout <<"Ashu" << endl;
 }
}   

void printMultiples(int num) {
    for (int i=1; i<=10; i++){
        cout << num*i <<endl;
    }
    return;
}
    int convertIntoCelsius(int far) {
        int celsius = (far-32)*5/9;
        return celsius;
    }

    char convertIntoUpperCase(char ch) {
        char answer = ch -'a' + 'A';
        return answer;
    }
    int main () {
        //function call
    //     int multiplicationAnswer = getMultiplication(5,4,2);
    //     cout << multiplicationAnswer << endl;
    
    //printNameTenTimes();
//  int m=5;
//  printMultiples(m);

// int far = 32;
// int ans = convertIntoCelsius(far);
// cout << "IN Celsius: " << ans << endl;
  
char result = convertIntoUpperCase('k');
cout << result << endl; 
return 0;
     }

    
    
    
    
