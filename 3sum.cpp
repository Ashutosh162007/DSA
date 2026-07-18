// #include<iostream>
// #include<string>

// using namespace std;

// // int evensum(int arr[],int n)
// // {
// //     int i,sum=0;
// //     for(i=0;i<n;i++){
// //         if(arr[i] % 2 == 0){
// //             sum = sum+arr[i];
// //         }
// //     }
// //     return sum;
// // }

// void findSecondSmallestLargest(int arr[], int n){
//     int i,s,l,ss,sl;

//     if(arr[0] < arr[1]){
//         s = arr[0];
//         ss = arr[1];
//         l = arr[1];
//         sl = arr[0];
//     }else{
//         s = arr[1];
//         ss = arr[0];
//         l = arr[0];
//         sl = arr[1];

//     }

//     for(int i =2;i<n;i++){
//         if(arr[i] < s){
//             ss = s;
//             s = arr[i];
//         }
//         else if(arr[i] < ss && arr[i] != s){
//             ss = arr[i];
//         }
//         if(arr[i] > l){
//             sl = l;
//             l = arr[i];
//         }
//         else if((arr[i] > sl) && (arr[i] != l)){
//             sl = arr[i];
//         }
//     }

//     cout << "Second Smallest = " << ss << endl;
//     cout << "Second Largest  = " << sl << endl;
// }



// int main(){

//     int arr[] = {2,3,5,4,7,6,44,5};
//     int n = sizeof(arr) / sizeof(arr[0]);

//     findSecondSmallestLargest(arr, n);
// }





#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    if (n <= 2) {
        printf("-1");
        return 0;
    }

    int a[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    int s, ss, l, sl;

    // Initialize using first two elements
    if (a[0] < a[1]) {
        s = a[0];
        ss = a[1];
        l = a[1];
        sl = a[0];
    } else {
        s = a[1];
        ss = a[0];
        l = a[0];
        sl = a[1];
    }

    for (int i = 2; i < n; i++) {

        if (a[i] < s) {
            ss = s;
            s = a[i];
        } else if (a[i] > s && a[i] < ss) {
            ss = a[i];
        }

        if (a[i] > l) {
            sl = l;
            l = a[i];
        } else if (a[i] < l && a[i] > sl) {
            sl = a[i];
        }
    }

    if (s == ss || l == sl)
        printf("-1");
    else
        printf("%d %d\n", ss, sl);

    return 0;
}
