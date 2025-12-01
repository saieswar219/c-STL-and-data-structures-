//Largest rectangle in Histogram
#include <iostream>
#include <vector>
#include <stack>
using namespace std;
//func to find largest rectangle area
int Largestrectanglearea(const vector<int>& heights){
    int n=heights.size();
    stack<int>st;   
    int maxArea=0; //inti maxarea =0

    for(int i=0;i<=n;i++){
        int currentheight=(i==n)?0:heights[i];
    
    while (!st.empty() && currentheight < heights[st.top()]) {
            int height = heights[st.top()];
            st.pop();

            int width;
            
            if(st.empty()){
                width=i;
            }else{
                width=i-st.top()-1;
            }
            int area=height*width;
            if(area>maxArea){
                maxArea=area;
            }
        }
        st.push(i);
    }
    return maxArea;
}
int main(){
    vector<int>heights={2,1,5,6,9};
    int maxArea=Largestrectanglearea(heights);
    cout<<"Largest rectangle area:"<<maxArea<<endl;
    return 0;
}
