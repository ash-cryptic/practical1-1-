#include <iostream>
#include <vector>
#include <limits>
#include <algorithm>
using namespace std;
int main (){
    vector <int> vec;

    vec.push_back(1);          //To addd new elment  at last
    vec.push_back(2);
    vec.push_back(3);
    vec.push_back(4);
    vec.emplace_back(5);
    vec.pop_back();              // To delete last element

    for(int val : vec){
        cout << val << " ";
    }
    cout << endl;

    cout << vec.size() << endl;        // To find array size

    cout << vec.capacity() <<endl;     // To find vector capacity

    cout << "val at idx 2" << vec[2] << "or" << vec.at(2) << endl;     // To access vector index value we can use any 

    cout << "front" << vec.front()  << endl;       // To search front index value

    cout << "back" << vec.back() <<endl;          // To search back index value
    
    return 0;
}