#include<iostream>
using namespace std;
int main()
{
    int arr[16] = {1,3,5,4,7,8,9,2,4,6,8,10,12,11,13,15};
    int n = 16;
    // int arr[14] = {10,9,2,5,3,7,101,18,20,22,19,21,23,25};
    // int n = 14;
    int maxCount = 0, count;
    for(int i = 0; i < n; i++){
        count = 0;
        for(int j = i; j < n; j++){
            if(arr[j-1] <= arr[j])
                count++;
            else
                break;
        }
        maxCount = max(maxCount,count);
    }
    cout << maxCount+1 ;
    return 0;
}