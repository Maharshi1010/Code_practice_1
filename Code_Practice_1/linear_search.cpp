#include<iostream>
using namespace std;

int linear_search(int arr[], int n, int x)
{
    for (int i=0; i<n; i++)
    {
        if (arr[i]==x)
        {
            return i;
        }
        return -1;
    }
};

int main()
{
    int arr[];
    int n, x;
    cout<<"Enter numbers of elements in an array: ";
    cin>>n;
    cout<<"Enter elements of array: ";
    for(i=0; i<n; i++)
    {
        cin>>arr[i];
    }
    cout<<"Enter element to be searched: ";
    cin>>x;
    int result = linear_search(arr, n, x);
    if (result != -1)
    {
        cout<<"Element fount at index "<<result;
    }
    else{
        cout<<"Element not found in array list";
    }
    return 0;
}