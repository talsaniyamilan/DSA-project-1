
#include <iostream>
using namespace std;

int main()
{
    int arr[100], even[100], odd[100];
    int n, e = 0, o = 0;

    cout << "Enter array size: ";
    cin >> n;

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    // Separate Even and Odd
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
            even[e] = arr[i];
            e++;
        }
        else
        {
            odd[o] = arr[i];
            o++;
        }
    }

    // Sort Even in Ascending Order
    for (int i = 0; i < e - 1; i++)
    {
        for (int j = 0; j < e - i - 1; j++)
        {
            if (even[j] > even[j + 1])
            {
                int temp = even[j];
                even[j] = even[j + 1];
                even[j + 1] = temp;
            }
        }
    }

    // Sort Odd in Descending Order
    for (int i = 0; i < o - 1; i++)
    {
        for (int j = 0; j < o - i - 1; j++)
        {
            if (odd[j] < odd[j + 1])
            {
                int temp = odd[j];
                odd[j] = odd[j + 1];
                odd[j + 1] = temp;
            }
        }
    }

    cout << "Even Numbers: ";
    for (int i = 0; i < e; i++)
    {
        cout << even[i] << " ";
    }

    cout << endl << "Odd Numbers: ";
    for (int i = 0; i < o; i++)
    {
        cout << odd[i] << " ";
    }

    // Merge Even and Odd
    cout << endl << "Final Array: ";

    for (int i = 0; i < e; i++)
    {
        cout << even[i] << " ";
    }

    for (int i = 0; i < o; i++)
    {
        cout << odd[i] << " ";
    }

    return 0;
}
