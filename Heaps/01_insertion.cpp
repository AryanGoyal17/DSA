// Insertion in a min-heap
#include <bits/stdc++.h>
using namespace std;

class Heap {
public:
    vector<int> v;

    void insert(int value) {
        v.push_back(value);
        int curr_index = v.size() - 1;

        while (curr_index > 0) {
            int parent_index = (curr_index - 1) / 2;   // recomputed every iteration (mistake now fixed!)

            if (v[parent_index] > v[curr_index]) {
                swap(v[parent_index], v[curr_index]);
                curr_index = parent_index;
            } else {
                break;
            }
        }
    }
};

int main() {
    Heap* h1 = new Heap();
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int value;
        cin >> value;
        h1->insert(value);
    }
    for (auto i : h1->v) {
        cout << i << " ";
    }
    cout << endl;

    delete h1;   // avoid the memory leak

    // Time complexity -- single insert O(log k) {k = no. of elems currently in heap},
    //                    all n inserts -> O(n log n)
    // Space complexity -- O(1) auxiliary, O(n) for the heap's elements

    return 0;
}