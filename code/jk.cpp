#include <bits/stdc++.h>
using namespace std;

const int MAXN = 100005;

struct Node {
    int cnt;
    Node *left, *right;

    Node(int cnt = 0, Node* left = nullptr, Node* right = nullptr)
        : cnt(cnt), left(left), right(right) {}
};

// Function to build the initial version of the segment tree
Node* build(int start, int end) {
    if (start == end) {
        return new Node(0);  // Initial count is zero
    }
    int mid = (start + end) / 2;
    return new Node(0, build(start, mid), build(mid + 1, end));
}

// Function to insert a value into the segment tree and create a new version
Node* insert(Node* prev, int start, int end, int pos) {
    if (start == end) {
        return new Node(prev->cnt + 1);  // Increase the count at this position
    }
    int mid = (start + end) / 2;
    if (pos <= mid) {
        return new Node(prev->cnt + 1, insert(prev->left, start, mid, pos), prev->right);
    } else {
        return new Node(prev->cnt + 1, prev->left, insert(prev->right, mid + 1, end, pos));
    }
}

// Function to query the range [l, r] for the number of elements <= k
int query(Node* left_version, Node* right_version, int start, int end, int k) {
    if (start == end) {
        return right_version->cnt - left_version->cnt;
    }
    int mid = (start + end) / 2;
    if (k <= mid) {
        return query(left_version->left, right_version->left, start, mid, k);
    } else {
        return query(left_version->left, right_version->left, start, mid, k) +
               query(left_version->right, right_version->right, mid + 1, end, k);
    }
}

int main() {
    int t;
    cin >> t;  // Number of test cases

    while (t--) {
        int n, q;
        cin >> n >> q;

        vector<int> arr(n);
        vector<int> sorted_arr;  // To store sorted distinct elements for coordinate compression

        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
            sorted_arr.push_back(arr[i]);
        }

        // Coordinate compression
        sort(sorted_arr.begin(), sorted_arr.end());
        sorted_arr.erase(unique(sorted_arr.begin(), sorted_arr.end()), sorted_arr.end());

        // Build the initial version of the segment tree
        vector<Node*> versions;
        versions.push_back(build(0, sorted_arr.size() - 1));

        // Insert elements into the tree
        for (int i = 0; i < n; ++i) {
            int compressed_val = lower_bound(sorted_arr.begin(), sorted_arr.end(), arr[i]) - sorted_arr.begin();
            versions.push_back(insert(versions.back(), 0, sorted_arr.size() - 1, compressed_val));
        }

        // Process queries for the current test case
        while (q--) {
            int l, r, k;
            cin >> l >> r >> k;
            l--; r--;  // Convert to 0-based indexing

            // Coordinate compression on the query value k
            int compressed_k = upper_bound(sorted_arr.begin(), sorted_arr.end(), k) - sorted_arr.begin() - 1;

            if (compressed_k < 0) {
                cout << 0 << "\n";  // No elements less than or equal to k
            } else {
                // Query the difference between versions [r] and [l-1]
                int result = query(versions[l], versions[r + 1], 0, sorted_arr.size() - 1, compressed_k);
                cout << result << "\n";
            }
        }

        // Clear the segment tree versions for the next test case
        versions.clear();
    }

    return 0;
}
