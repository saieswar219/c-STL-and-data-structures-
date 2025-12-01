// Two sum using Hashing 
#include<iostream>
#include<vector>
#include<unordered_map>
#include<set>
using namespace std;

//func to find unique pairs that pairs whose sum equal the target
vector<pair<int,int>> twosumpairs(const vector<int>& nums, int target){
    unordered_map<int,int>seen;
    set<pair<int,int>>uniquepairs;//stores unique sorted pairs

    for(int num : nums){//loop that check each num in the vector
        int complement = target - num;

        if(seen[complement]>0){
        int a=min(num,complement);//this num is small in pair
        int b= max(num,complement);//this num is bigger then first
        uniquepairs.insert({a,b}); //pair(small,big)
    }
    seen[num]++;
    }// returing vector
    return vector<pair<int,int>>(uniquepairs.begin(),uniquepairs.end());
}

int main(){
    vector<int>nums={1,2,4,7,8,9,11,-2};
    int target=9;

    vector<pair<int,int>>result=twosumpairs(nums,target);

    cout<<"unique pairs summiing to"<<target<<" :\n";
    //print all pairs
    for(auto &p: result){
        cout<<"("<<p.first<<", "<<p.second<<")\n";
    }

    return 0;
}