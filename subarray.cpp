#include <iostream>
#include <vector>
using namespace std;



int main(){


    int arr[] = {3,-4,5,4,-1,7,-8};
    int n = 7;

// PRINTING SUBARRAY 

    // for(int st = 0; st < n; st++){
    //     for(int end = st; end < n; end++){
    //         for (int i = st; i <= end; i++)
    //         {
    //             cout<< arr[i];
    //         }
    //         cout<<" ";
    //     }
    //     cout << endl;
    // }

///////////////////////////////// CALCULATING MAXIMUM SUBARRAY SUM (BRUTE FORCE APPROACH)
// Time Complexity = O(n^2);

    // int maxSum = INT_MIN;

    // for(int st = 0; st < n; st++){
    //     int CurrSum = 0;
    //     for(int end = st; end < n; end++){
    //         CurrSum += arr[end];
    //         maxSum = max(CurrSum,maxSum);
    //     }
    // }

    // cout<< maxSum << endl;



//////////////////////////////////// CALCULATING MAXIMUM SUBARRAY SUM (OPTIMISED APPROACH)
// KADANE'S ALGO
// Time Complexity = O(n)

// int maxSum INT_MIN;
// int CurrSum = 0;

//     for(int st = 0; st < n; st++){

//         CurrSum += arr[st];

//         if(CurrSum < 0){
//             CurrSum=0;
//         }

//         if(CurrSum > maxSum){
//             maxSum = CurrSum;
//         }
//     }
    // cout<<maxSum<<"\n";


}
     // for(int end = st; end < n; end++){
        //     CurrSum += arr[end];
        //     if(CurrSum < 0){
        //         break;
        //     }
        //     else {
        //         if (CurrSum > maxSum) {
        //         maxSum = CurrSum;
        //         }
        //     }
        // }