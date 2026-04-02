#include <iostream>
#include <vector>
using namespace std;

int fibonacci(int n, vector<int> &final){
    if(final[n])    return final[n];
    if(n <= 1){
        return n;
    }
    final[n] = fibonacci(n-1,final) + fibonacci(n-2,final);
    return final[n];
}
int main()
{
    int n;
    cout << "Input: ";
    cin >> n;
    vector<int> final(n+1,0);
    cout << "Output: ";
    cout << fibonacci(n, final); 
    return 0;
}