#include<iostream>
#include<vector>
using namespace std;
#define S -999
int Min(vector<int> &x, int i = 0){
    if(i >= x.size() || x[i] == S)  return x[(i-1)/2];
    int left = Min(x, i*2+1);
    return left;
}
int main()
{
    // vector<int> x = {37, 18, 49, 11, 26, 38, 74, S, 22, 32, S, 48, 51, 89};
    vector<int> x = {37, 18, 49, 11, 26, 38, 74};
    cout << "Minimum value in the tree is: " << Min(x);
    return 0;
}