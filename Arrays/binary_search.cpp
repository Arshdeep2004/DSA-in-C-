// Binary Search is a searching algorithm used to find an element in a sorted array
// Divides array into halves

#include <iostream>
using namespace std;
int main(){
    int arr[8] = {5, 10, 15, 20, 25, 30, 35, 40};
    int key;
    int low = 0, high = 7;
    bool found = false;
    cout << "Enter element to search: ";
    cin >> key;
    while (low <= high){
        int mid = (low + high) / 2;
        if (arr[mid] == key)
        {
            cout << "Element found at position " << mid + 1;
            found = true;
            break;
        }
        else if (arr[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    if (!found)
        cout << "Element not found";
    return 0;
}
// Time complexity---------------------
// Best Case O(1)
// Average Case O(logn)
// Worst Case O(logn)
// Space Complexity--------------------
// O(1)