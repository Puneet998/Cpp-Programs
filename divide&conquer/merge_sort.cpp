#include <iostream>
#include <vector>
#include <cstdlib>//for rand() and srand()
#include <ctime>//for time

using namespace std;
void Merge(int arr[], int si, int mid, int ei)
{
    
    vector<int> temp;
    int i = si;
    int j = mid + 1;

    while (i <= mid && j <= ei)
    {
        if (arr[i] <= arr[j])
        {
            temp.push_back(arr[i++]);
        }
        else
        {
            temp.push_back(arr[j++]);
        }
    }

    while (i <= mid)
    {
        temp.push_back(arr[i++]);
    }

    while (j <= ei)
    {
        temp.push_back(arr[j++]);
    }

    // vector --> original arr

    for (int idx = si, x = 0; idx <= ei; idx++)
    {
        arr[idx] = temp[x++];
    }
}

void mergeSort(int arr[], int si, int ei)
{
    if (si >= ei)
    {
        return;
    }
    int mid = si + (ei - si) / 2;

    mergeSort(arr, si,mid);     // left half
    mergeSort(arr, mid + 1, ei); // right half
    Merge(arr, si, mid, ei);     // conquer
}

void printArr(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}


int main()
{

    int arr[1000];
    int n=sizeof(arr)/sizeof(int);
    srand(time(0));
    for(int i=0;i<n;i++)
    {
        arr[i]=rand()%100000000;
    }
    mergeSort(arr, 0, n - 1);

    printArr(arr, n);
    return 0;
}