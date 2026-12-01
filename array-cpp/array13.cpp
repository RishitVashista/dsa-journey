// remove the duplicate by optimal way 2 pointer aproach
#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1, 2, 2, 3, 4, 4, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "Before removing duplicates :";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " " ;
        
    }
    int i = 0;
    for (int j = 0; j < n; j++)
    {
        if (arr[j] != arr[i])
        {
            arr[i + 1] = arr[j]; // if1!=2 2 after i=0 means 1 becouse i=0 means 1 at index 0
            i++;
        }
    }
    cout << "After removing duplicates :" << endl;
    for (int k= 0; k<=i; k++)
    {
        cout << arr[k] << "  ";
    }
    return 0;
}