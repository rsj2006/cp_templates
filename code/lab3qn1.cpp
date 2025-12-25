#include <bits/stdc++.h>
using namespace std;

/*
Algo Assignment 3: Problem 1
Input:
5 3
3 9 12 16 20
Output:
11
*/

int random(int start, int end) {
    return start + rand() % (end - start + 1);
}

int partition(vector<int>& arr, int start, int end) {
    int randomIndex = random(start, end);
    swap(arr[end], arr[randomIndex]); 
    int pivot = arr[end];
    int i = start - 1;

    for (int j = start; j < end; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[end]);
    return i + 1;
}

void quicksort(vector<int>& arr, int start, int end) {
    if (start < end) {
        int pivotIdx = partition(arr, start, end);
        quicksort(arr, start, pivotIdx - 1);
        quicksort(arr, pivotIdx + 1, end);
    }
}

int findMinDifference(vector<int>& arr, int n, int k) {
    quicksort(arr, 0, n - 1);
    int minDiff = arr[n - 1] - arr[0];

    for (int i = 0; i < n - 1; i++) {
        if(arr[i+1]-k<0)continue;
        int newMin = min(arr[0] + k, arr[i + 1] - k);
        int newMax = max(arr[n - 1] - k, arr[i] + k);
        minDiff = min(minDiff, newMax - newMin);
    }

    return minDiff;
}

int main() {
    
    int n, k;
    cin >> n >> k;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    cout << findMinDifference(arr, n, k) << endl;
    return 0;
}