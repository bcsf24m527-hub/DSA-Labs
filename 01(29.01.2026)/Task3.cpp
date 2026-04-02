#include<iostream>
using namespace std;
int main()
{
    int arr[12] = {2,3,-2,4,-1,0,5,3,-2,8,-3,4};
    int n = 12;
    // int arr[10] = {-2, 0, -1, 4, -2, -3, 1,2, -5, 3};
    // int n = 10;
    int maxP = 0, Product;
    for(int i = 0; i < n; i++){
        Product = 1;
        for(int j = i; j < n; j++){
            Product *= arr[j];
            maxP = max(maxP, Product);
        }
    }
    cout << maxP;
    return 0;
}