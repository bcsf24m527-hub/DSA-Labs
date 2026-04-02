#include<iostream>
#include<vector>
using namespace std;
#define S -999
int ans = 0;
int ThreeNodes(vector<int> &x, int i = 0){
    if(i >= x.size() || x[i] == S)  return 0;
    int left = ThreeNodes(x, i*2+1);
    int right = ThreeNodes(x, i*2+2);
    int total = left+right+1;
    if(total == 3)   ans++;
    return total;
}
int main(){
    vector<int> x = {0, 1,2,3,4,S,6,7,8,9,10,S,S,13};
    int s = ThreeNodes(x);
    cout << "Number of Subtrees having three nodes: "<< ans;
    return 0;
}