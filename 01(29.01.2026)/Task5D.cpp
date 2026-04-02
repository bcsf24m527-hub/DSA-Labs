#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int arr[15] = {1,3,2,3,1,5,4,6,7,2,4,8,9,1,3};
    int n = 15;
    vector <int> v;
    for(int i = 0; i < n; i++){
        int flag = 0;
        for(int j = i+1; j < n; j++){
            if(arr[i] == arr[j])
                flag = 1;
        }
        if(flag == 0)
            v.push_back(arr[i]);
    }
    for(int i = 0; i < v.size(); i++){
        cout << v[i] <<' ';
    }
    cout << '\n';
    // int arr[15] = {2,4,3,5,1,7,6,9,8,10,12,11,13,15,14};
    int count = 0;
    n = v.size();
    for(int i = 0; i < n; i++){
        for(int j = i+ 1; j < n; j++){
            if((i < j) && (v[i]>(2*v[j])))
                count++;
        }
    }
    cout << count;
    return 0;
}