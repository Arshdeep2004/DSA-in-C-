// Linear Search = Checking the every element one by one until the target is found

#include <iostream>
using namespace std;
int main(){
    int arr[8] = {5, 10, 15, 20, 25, 30, 35, 40};
    int key;
    bool found = false;
    cout << "Enter element to search: ";
    cin >> key;
    for (int i = 0; i < 8; i++){
        if (arr[i] == key)
        {
            cout << "Element found at position " << i + 1;
            found = true;
            break;
        }
    }
    if (found==false)
        cout << "Element not found";
    return 0;
}

// Time complexity---------------------
// Best Case O(1)
// Average Case O(n)
// Worst Case O(n)
// Space Complexity--------------------
// O(1)
