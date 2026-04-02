#include<iostream>
#include<vector>
using namespace std;
#define S -999
int Max(vector<int> &x, int i = 0){
    if(i >= x.size() || x[i] == S)  return x[(i-1)/2];
    int right = Max(x, i*2+2);
    return right;
}
int main()
{
    vector<int> x = {37, 18, 49, 11, 26, 38, 74, S, S, 22, 32, S, 48, 51, 89};
    // vector<int> x = {37, 18, 49, 11, 26, 38, 74};
    cout << "Maximum value in the tree is: " << Max(x);
    return 0;
}