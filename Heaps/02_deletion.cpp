// Deletion in a heap at any index

#include <bits/stdc++.h>
using namespace std;

class Heap {

    public:
        vector <int> v;


        void bubble_up(int curr_index){
            while(curr_index != 0){
                int parent_index = (curr_index - 1) / 2;

                if(v[parent_index] > v[curr_index]){
                    swap(v[parent_index], v[curr_index]);
                    curr_index = parent_index;
                }
                else{
                    break;
                }
            }
        }

        void insert(int value){
            v.push_back(value);
            int curr_index = v.size() - 1;
            bubble_up(curr_index);
        }

        void Heapify(int index){
            int smallest = index;
            int left_child = 2*index + 1;
            int right_child = 2*index + 2;

            if(left_child < v.size() && v[left_child] < v[smallest]){
                smallest = left_child;
            }

            if(right_child < v.size() && v[right_child] < v[smallest]){
                smallest = right_child;
            }

            if(smallest != index){
                swap(v[index], v[smallest]);
                Heapify(smallest);
            }
        }

        void delete_from_heap(int index){
            swap(v[index], v[v.size() - 1]);
            v.pop_back();
            
            if(index < v.size()){
                bubble_up(index);
                Heapify(index);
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

    for(auto it: h1 -> v){
        cout << it << " ";
    }
    cout << endl;

    for(int t = 0; t < 3; t++){
        int index;
        cin >> index;
        h1 -> delete_from_heap(index);

        for(auto it: h1 -> v){
            cout << it << " ";
        }
        cout << endl;

    }

    return 0;

    // Time complexity -- O(logk) [bubble-up or heapify op tc]
    // Space complexity -- O(logk) [recursive stack space]

}