// #include <bits/stdc++.h>
// using namespace std;

// int main()
// {
//     int arr[] = {4,9,2,5};

//     int min = arr[0];

//     for(int i=0;i<4; i++){
//     if(arr[i]<min){
//         min = arr[i];
//     }
//     }

//     cout<<min<<endl;

//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main()
{
    int arr[] = {1,2,3,4,5};

    //rotating left
    // int temp = arr[0];
    // for(int i = 1; i<5; i++){
    //     arr[i-1] = arr[i];

    // }
    // arr[4] = temp;

    // for(int i = 0; i<5; i++){
    //     cout<<arr[i];
    // }


    //rotating right 
    // int temp = arr[4];

    // for(int i = 5-1; i>=0; i--){
    //     arr[i] = arr[i-1];
    // }
    // arr[0] = temp;

    // for(int i = 0; i<5; i++){
    //     cout<<arr[i];
    // }

     //rotating left

    for(int j =0;j<2;j++){
    int temp = arr[0];
    for(int i = 1; i<5; i++){
        arr[i-1] = arr[i];

    }
    arr[4] = temp;
}

    for(int i = 0; i<5; i++){
        cout<<arr[i];
    }
    return 0;
}