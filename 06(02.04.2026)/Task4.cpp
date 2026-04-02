#include<iostream>
#include<stack>
using namespace std;

void reverse(string &res){
    int start = 0, end = res.length()-1;
    while(start < end){
        swap(res[start],res[end]);
        start++;
        end--;
    }
}
string removeDuplicates(string s){
    stack<char> T;
    for(int i = 0; i < s.size(); i++){
        if(!T.empty() && s[i] == T.top()) T.pop();
        else T.push(s[i]);
    }
    string res = "";
    while(!T.empty()){
        res += T.top();
        T.pop();
    }
    reverse(res);
    return res;
}
int main()
{
    string s;
    cout << "Input: ";
    cin >> s;
    cout << "Output: ";
    cout << removeDuplicates(s);
    return 0;
}