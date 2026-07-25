#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<int> vec = {23, 5, 17, 42, 8, 31, 2, 19, 27, 14};
    int n = vec.size();
    int target;
    cout << "Enter a number to search :";
    cin >> target;
    sort(vec.begin(), vec.end());

    int st = 0, end = n - 1;
    bool found = false;
    while (st <= end)
    {
        int mid = st + (end - st) / 2;
        if (vec[mid] == target)
        {
            cout << "Element found at index: " << mid << endl;
            found = true;
            break;
        }
        else if (vec[mid] < target)
        {
            st = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
    }
    if (!found)
        cout << "Element not found" << endl;

    return 0;
}
