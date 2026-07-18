#include<iostream>
#include <vector>
#include<unordered_map>

using namespace std;


int main(){
    unordered_map<int ,int>mp;
    vector<int> arr = {11,15,2,7};
    int target = 13;
    int n = arr.size();
    for(int st = 0; st < n; st++){
        int compliment = target - arr[st];

        if(mp.find(compliment) != mp.end()){
            cout<< "Indices found :- "<<mp[compliment]<< " "<<st<<endl;
        }
        else{
            mp[arr[st]] = st;
        }
    }

        return 0;

}