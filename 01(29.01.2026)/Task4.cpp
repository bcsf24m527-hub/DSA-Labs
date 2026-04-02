#include<iostream>
using namespace std;
int main()
{
    int arr[12] = {2,3,1,1,4,2,1,1,3,2,1,4};
    int n = 12;
    // int arr[10] = {3,2,1,0,4,3,2,1,0,5};
    // int n = 10;
    int curr = 0;
    int count = 0;
    int in = 0;
    while(curr < n){
        if(arr[curr+in] == 0){
            count = -1;
            break;
        }
        int maxi = -1;
        for(int i = 1; i <= arr[curr]; i++){
            if(arr[curr+i]>maxi){
                maxi = arr[curr+i];
                in = curr+i;
            }
        }
        curr += arr[in];
        count++;
    }
    cout << count;
    return 0;
}