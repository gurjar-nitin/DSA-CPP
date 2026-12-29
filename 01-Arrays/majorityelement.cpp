#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1, 1, 11, 4, 4, 1, 1};
    int n = 7;

    for (int i = 0; i < n; i++)
    {
        int count = 0;

        for (int j = 0; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
            }
        }

        if (count > n / 2)
        {
            cout << "Majority element: " << arr[i] << endl;
            return 0;
        }
    }

    cout << "No majority element" << endl;

    return 0;
}
