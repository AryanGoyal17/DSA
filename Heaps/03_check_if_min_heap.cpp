// Check if min-heap or not

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int arr[n];
        for(int i=0; i<n; i++)
        {
            cin>>arr[i];
        }
        
        bool minHeap = true;
        
        int current_index = n - 1;
        
        while(current_index != 0){
            int parent_index = (current_index - 1) / 2;
            
            if(parent_index >= 0 && arr[parent_index] > arr[current_index]){
                minHeap = false;
                break;
            }
            else{
                current_index--;
            }
        }
        
        if(minHeap){
            cout << "Yes" << endl;
        }
        else{
            cout << "No" << endl;
        }
        
    }

    // Time complexity - O(N)
    // Space complexity - O(1)
}
