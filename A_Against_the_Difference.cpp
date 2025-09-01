#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    vector<int>ans;

    while(t--){
        int size;
        cin >> size;

        int arr[size];
        for(int i=0;i<size;i++) cin >> arr[i];

        map<int,int>frequency;
        for(auto ele:arr){
            frequency[ele]++;
        }
        int count = 0;
        for(auto ele:frequency){
            if(ele.first == ele.second) count++;
        }
        ans.push_back(count);
        count = 0;
    }
    for(auto ele:ans) cout << ele << endl;
}