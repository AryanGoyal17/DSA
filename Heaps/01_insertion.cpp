// Insertion in a heap

#include <bits/stdc++.h>
using namespace std;

class Heap {

    public:
        vector <int> v;
        
        void insert(int value){
            v.push_back(value);
            int curr_index = v.size() - 1;
            int parent_index = (curr_index - 1) / 2;

            while(curr_index != 0){
                if(v[parent_index] > v[curr_index]){
                    swap(v[parent_index], v[curr_index]);
                }
                else{
                    break;
                }

                curr_index = parent_index;
            }
        }
};

int main(){

    Heap* h1 = new Heap();

    int n;
    cin >> n;

    for(int i = 0; i < n; i++){
        int value;
        cin >> value;
        h1 -> insert(value);
    }

    for(auto i: h1 -> v){
        cout << i << " ";
    }
    cout << endl;

    // Time complexity -- Single insert (O(logk)) {k = no of elems currently in heap}, all n elem insert -- O(nlogn)
    // Space complexity -- O(1) [auxiliary], O(N) -> for elems of heap

    return 0;
}