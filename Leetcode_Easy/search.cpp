#include <iostream>
using namespace std;

int main() {
// 1. Find 25 in [10, 15, 25, 30, 40].
// 2. Search for 100 in [10, 20, 30, 40, 50].
// 3. Find the index of 50 in [5, 10, 20, 50, 60].

    int target = 25;
    int found = -1;
    int arr[5]={10, 15, 25, 30, 40};
    for (int i=0;i<5;i++){
        if (arr[i]==target){
            found = i;
            break;
        }
    }
    cout<<found;
    return 0;
}