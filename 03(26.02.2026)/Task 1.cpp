#include<iostream>
#include<vector>
#include<cstdlib>
#include<ctime>

using namespace std;
#define S -999
int maxHeight = 0;
int height(vector<int> &x, int i){
    int current;
    if( i >= x.size() || x[i] == S) return 0;
    int left = height(x, i*2+1);
    int right = height(x, i*2+2);
    current = max(left, right);
    if(abs(left - right) < 10){ 
        current++;
    }
    maxHeight = max(maxHeight, current);
    return current;
}

int main()
{
    vector<int> x = {0,1,2,3,4,5,S,S,6,7,8};
    srand(time(0));
    height(x, 0);
    cout << maxHeight;
    return 0;
}