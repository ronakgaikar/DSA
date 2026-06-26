#include<iostream>

using namespace std; 

int main(){
    // pair<int, int> p = {2,3};
    // cout<<p.first<<" "<<p.second<<endl;

    // pair<int, pair<int, int>> p = {2,{1,3}};
    // cout<<p.first<<" "<<p.second.first<<endl;

    pair<int, int> arr[] = {{1,2},{2,5},{5,1}};
    cout<<arr[1].second;

    return 0;
}