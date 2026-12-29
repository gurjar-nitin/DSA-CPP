#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> vec = {1, 2, 3, 4, 5, 7, 6};
    int target = 7;
    int i = 0;
    for (int val : vec)
    {
        if (val == target)
        {
            cout << i;
            return 0;
        }
        i++;
    }
    cout << " not found";

    return 0;
}