#include<iostream>
#include<vector>
using namespace std;
#define S -999
int EvenNodes(vector<int> &x, int i = 0){
    if(i >= x.size() || x[i] == S)  return 0;
    int left = EvenNodes(x, i*2+1);
    int right = EvenNodes(x, i*2+2);
    if(x[i] % 2) return left + right;
    return 1 + left + right;
}
int main(){
    vector<int> x = {0, 1,2,3,4,S,6,S,8,S,10};
    int left = EvenNodes(x, 1);
    int right = EvenNodes(x, 2);
    if(left > right) cout << "Left Subtree has greater number of even nodes";
    else if(right > left) cout << "Right Subtree has greater number of even nodes";
    else cout << "Both Subtrees have equal number of even nodes";
    return 0;
}