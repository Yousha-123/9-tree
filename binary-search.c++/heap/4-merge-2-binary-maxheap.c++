#include<iostream>
#include<vector>

using namespace std;

void heapify(vector<int>& arr, int n, int i) {
    int largest = i;
    int left = 2 * i + 1; // Adjusted for 0-based indexing
    int right = 2 * i + 2; // Adjusted for 0-based indexing

    if (left < n && arr[largest] < arr[left]) {
        largest = left;
    }
    if (right < n && arr[largest] < arr[right]) {
        largest = right;
    }

    if (largest != i) {
        swap(arr[largest], arr[i]);
        heapify(arr, n, largest);
    }
}

vector<int> mergeHeaps(vector<int>& a, vector<int>& b, int n, int m) {
    // Step 1: Merge two arrays into one
    vector<int> ans;
    for (auto i : a) {
        ans.push_back(i);
    }
    for (auto i : b) {
        ans.push_back(i);
    }

    // Step 2: Build heap using merged array
    int size = ans.size();
    for (int i = size / 2 - 1; i >= 0; i--) { // Adjusted loop initialization
        heapify(ans, size, i);
    }
    return ans;
}

int main() {
    // Example usage
    vector<int> a = { 4, 10, 15, 18, 20 };
    vector<int> b = { 1, 3, 7, 9, 25 };
    int n = a.size();
    int m = b.size();

    vector<int> mergedHeap = mergeHeaps(a, b, n, m);

    // Print the merged heap
    for (int num : mergedHeap) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}