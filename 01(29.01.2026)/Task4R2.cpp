#include<iostream>
#include<chrono>
#include <vector>
#include <climits>

using namespace std;
int sol(vector<int> &x, int idx, vector<int> &count){
    int N = x.size();
    if(idx >= N-1)      return 0;
    if(x[idx] == 0)     return INT_MAX;
    if(count[idx] != -1) return count[idx];
    int minJump = INT_MAX;
    for(int jump = 1; jump <= x[idx]; jump++){
        int next = sol(x, idx + jump, count);
        if(next != INT_MAX){
            minJump = min(minJump, next + 1);
        }
    }
    count[idx] = minJump;
    return minJump;
}
int main()
{
    vector <int> x = {2,3,1,1,4,2,1,1,3,2,1,4};
    vector<int> count(x.size(), -1);
    cout << sol(x,0,count) << '\n';
    return 0;
}