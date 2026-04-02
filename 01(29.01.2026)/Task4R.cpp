#include<iostream>
#include<chrono>
#include <vector>
#include <climits>

using namespace std;
int sol(vector<int> &x, int idx = 0){
    int N = x.size();
    if(idx >= N-1)      return 0;
    if(x[idx] == 0)     return INT_MAX;
    int minJump = INT_MAX;
    for(int jump = 1; jump <= x[idx]; jump++){
        int next = sol(x, idx + jump);
        if(next != INT_MAX){
            minJump = min(minJump, next + 1);
        }
    }
    return minJump;
}
int main()
{
    vector <int> x = {2,3,1,1,4,2,1,1,3,2,1,4,2,3,1,1,4,2,1,1,3,2,1,4,2,3,1,1,4,2,1,1,3,2,1,4};
    auto start = chrono::high_resolution_clock::now();
    cout << sol(x) << '\n';
    auto stop = chrono::high_resolution_clock::now();
    cout << "Time taken: " << chrono::duration_cast<chrono::microseconds>(stop - start).count() << " microseconds" << endl;
    return 0;
}