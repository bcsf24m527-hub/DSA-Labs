#include<iostream>
#include <vector>
using namespace std;
template <class T>
class Stack{
    private:
    vector<T> v;
    public:
    void push(T data){
        v.push_back(data);
    }
    void pop(){
        if(!v.empty()){
            v.pop_back();
        }
    }
    T top(){
        if(!v.empty()){
            return v.back();
        }
        return 0; // Return -1 if stack is empty
    }
    bool empty(){
        return v.size() == 0;
    }
};
bool validPernthesis(string &s){
    Stack<char> T;
    for(int i = 0; i < s.size(); i++){
        if(s[i] == '(' || s[i] == '[' || s[i] == '{')
            T.push(s[i]);
        else{
            if(T.empty())   return 0;
            if(s[i] == ')' && T.top() != '(')   return 0;
            else if(s[i] == '}' && T.top() != '{')   return 0;
            else if(s[i] == ']' && T.top() != '[')   return 0;
            T.pop();
        }
    }
    return T.empty();
}
int main()
{
    // string s = "([{}])";
    // string s = "(((";
    string s = "";
    if(validPernthesis(s))  cout << "True";
    else cout << "False";
    return 0;
}