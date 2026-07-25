#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int binarySearchRecursive(int arr[], int left, int right, int x)
{
    if (right >= left)
    {
        int mid = left + (right - left) / 2;
        if (arr[mid] == x)
        {
            return mid;
        }
        if (arr[mid] > x)
        {
            return binarySearchRecursive(arr, left, mid - 1, x);
        }
        return binarySearchRecursive(arr, mid + 1, right, x);
    }
    return -1;
}
int main(int argc, const char **argv)
{
    vector<int> vec = {23, 5, 17, 42, 8, 31, 2, 19, 27, 14};
    int n = vec.size();
    int target;
    cout << "Enter a number to search :";
    cin >> target;
    sort(vec.begin(), vec.end());

    int st = 0, end = n - 1;
    int result = binarySearchRecursive(vec.data(), st, end, target);
    if (result != -1)
        cout << "Element found at index: " << result << endl;
    else
        cout << "Element not found" << endl;
    return 0;
}