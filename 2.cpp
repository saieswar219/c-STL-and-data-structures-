//Next Greater Element

#include<iostream>
#include<vector>
#include<stack>
using namespace std;
//Next Greater Element Function
vector<int>nextgreaterelement(const vector<int>&nums){
    int n=nums.size();

    vector<int>result(n,-1);// this is used to store answer
    stack<int>st;            //stores indexes

    for(int i=0;i<n;i++){
        //if present value is greater then element in the stack, it is the next greater element 
        while(!st.empty()&& nums[i]>nums[st.top()]){
            result[st.top()]=nums[i]; //set the next greater element
            st.pop();                 //remove that index from stack
        }
        st.push(i); //push current index
    }
    return result;
}

int main(){
    vector<int>nums={2,4,5,12,3,24};
    vector<int>ans=nextgreaterelement(nums); //call func to compute next greater elements

    cout<<"Next greater elements:";
    for(int x:ans){
        cout<<x<<" ";
    }
    cout<<endl;
    return 0;
}