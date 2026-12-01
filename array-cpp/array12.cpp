// remove duplicate using set not an optimal way by set
#include <iostream>
#include <set>
using namespace std;

int main()
{
    int arr[] = {1, 2, 2, 3, 4, 4, 5, 1, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    // set store only unique element

    set<int> s; // s is the name of set and int is type of elements and set is a stl container
    for (int i = 0; i < n; i++)
    {
        s.insert(arr[i]);
    }

    // Sorted unique elements
    cout << "After removing duplicates: ";
    for (int x : s)
    {
        cout << x << " ";
    }
    // Output: 1 2 3 4 5 6
    return 0;
}