// #include<bits/stdc++.h>
// using namespace std;

// // void print(){
// //     cout<<1<<endl;
// //     print();
// // }

// //reversing a arrray
// void reverse_arr(int i, int arr[], int n){
//     if(i>n/2) return;
//     swap(arr[i], arr[n-i-1]);
//     reverse_arr(i+1, arr, n);
// }

// int main(){
//     // print();


//     // reversing a array
//     int n;
//     cin>>n;
//     int arr[n];

//     for(int i=0; i<n; i++) cin >> arr[i];   
//     reverse_arr(0,arr, n);
//     for(int i=0; i<n; i++) cout << arr[i]<<" ";
    

    
//     return 0;
// }




#include<bits/stdc++.h>
using namespace std;
//String is palindrome or not
bool is_palindrome(int i, string &s){
    if(i>s.size()/2) return true;
    if(s[i] != s[s.size()-i-1]) return false;
    return is_palindrome(i+1, s);
}

int main(){
    string s = "mad";
    
    cout << is_palindrome(0, s) << endl;

    
    return 0;
}