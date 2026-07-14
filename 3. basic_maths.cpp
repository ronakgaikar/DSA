//Extraction of digits
#include<bits/stdc++.h>
#include<iostream>

using namespace std;

int main(){

    //extraction of digits, reverse no. and palindrome
    // int n = 121;
    // int og_num = n;
    // int len = to_string(abs(n)).length();
    // int digit;
    // int reverse_num = 0; 

    // // for(int i = 1; i<= len; i++){
    // //     digit = n%10;
    // //     cout<<digit<<endl;
    // //     n /= 10;
    // // }

    // while(n!=0){
    //     digit = n%10;
    //     reverse_num = reverse_num*10 + digit;
    //     // cout<<digit<<endl;
    //     n /= 10;
    // }

    // if (og_num == reverse_num){
    //     cout<<"It is palindrome"<<endl;
    // }
    // else{
    //     cout<<"It is not a palindrome"<<endl;
    // }


    //armstrong no. 
    // int num = 371;
    // int og_num = num;
    // int digit;
    // int sum_of_cube = 0;
    // while(num>0){
    //     digit = num%10;
    //     sum_of_cube += pow(digit, 3);
    //     num/=10;
    // }
    // if (og_num == sum_of_cube){
    //     cout<<"It is a armstrong no."<<endl;
    // }
    // else{
    //     cout<<"It is not a armstrong no."<<endl;
    // }



    //Printing Divisor
    // int n = 4; 
    // vector<int> ls; 
    // for(int i = 1; i<= sqrt(n); i++){
    //     if(n%i==0){
    //         ls.push_back(i);
    //         if((n/i != i)){
    //             ls.push_back(n/i);
    //         }
    //     }   
    // }
    // sort(ls.begin(),ls.end());
    // for(auto it: ls) cout << it << " ";


  
    //GDC/HCF
    // int n1 = 9;
    // int n2 = 3; 
    // int min;
    // int gcd;
    // if(n1<n2){
    //     min = n1;
    // }
    // else{
    //     min = n2;
    // }

    //Method 1
    // for(int i = 1; i<= min; i++){
    //     if(n1%i == 0 & n2%i == 0){
    //         gcd = i;
    //     }
    // }
    // time complexity = O(min(n1,n2))

    //Method 2
    // for(int i = min; i >= 1; i--){
    //     if(n1%i == 0 & n2%i == 0){
    //         cout<<i<<endl;
    //         break;
    //     }
    // }
    // // time complexity = O(min(n1,n2))
    

    //Euclidean Algorithm
    //gcd(n1,n2) = gcd(n1-n2, n2)          n1>n2
    //gcd(20,15) = gcd(5,15)
    //gcd(5,15) = gcd(10,15)
    //gcd(5,10) = gcd(5,5)
    //gcd(5,5) = gcd(0,5)
    //It will take more time than the normal program 


    //gcd(a,b) == gcd(a%b,b)   a>b
    // int a = 52;
    // int b = 10;
    // while(a>0 && b>0){
    //     if(a>b){
    //         a = a%b;
    //     }
    //     else{
    //         b = b%a;
    //     }

    // }

    // if(a==0){
    //     cout<<b<<endl;
    // }
    // else{
    //     cout<<a<<endl;
    // }
    //time complexity = O(log to the base phi (min(a,b)))

    return 0;
}