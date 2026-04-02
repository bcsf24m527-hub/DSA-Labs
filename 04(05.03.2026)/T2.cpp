#include<iostream>
#include <vector>
using namespace std;
bool isPalindrome(vector<int> &x, int start, int end){
    if(start >= end){
        return 1;
    }
    if(x[start] != x[end])  return 0;
    return isPalindrome(x, start+1, end-1);
}

int main()
{
    // vector<int> x = {1,2,3,2,1};
    vector <int> x = {1,2,3,4,3,1,2};
    int n = x.size();
    if(isPalindrome(x, 0, n-1))
        cout << "Palindrome";
    else 
        cout << "Not Palindrome";
    return 0;
}