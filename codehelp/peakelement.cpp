#include <iostream>
using namespace std;

int peaksearch(int arr[], int n)
{
    int s = 0, e = n - 1;
    int mid = s + (e - s) / 2;
    while (s < e)
    {
        if (arr[mid] < arr[mid + 1])
        {
            s = mid + 1;
        }
        else
        {
            e = mid;
        }
        mid = s + (e - s) / 2;
    }
    return arr[s];
}
int main()
{
    int even[6] = {2, 3, 5, 6, 4, 1};
    cout << "the peak element is " << peaksearch(even, 5);
}