#include<iostream>
#include<vector>
using namespace std;
#define S -999
int Count(vector<int> &x, int i = 0){
    if(i >= x.size() || x[i] == S)  return 0;
    int left = Count(x, i*2+1);
    int right = Count(x, i*2+2);
    return 1 + left + right;
}
int main(){
    vector<int> x = {0, 1,2,3,4,S,6,S,8,S,10};
    cout << "Number of Nodes: "<< Count(x);
    return 0;
}