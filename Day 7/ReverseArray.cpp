#include <iostream>
using namespace std;

int main()
{
    int n;

    cin >> n;

    int arr[n];

    for(int i = 0; i < n; i++)
        cin >> arr[i];

    int *ptr = arr;

    for(int i = n - 1; i >= 0; i--)
    {
        cout << *(ptr + i) << " ";
    }

    return 0;
}