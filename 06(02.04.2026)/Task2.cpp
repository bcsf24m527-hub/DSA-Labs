#include <iostream>
#include <vector>
using namespace std;

void generateSubsets(vector<int> &nums, vector<vector<int>> &ans, vector<int> & temp,int index){
    if(index == nums.size()){
        ans.push_back(temp);
        return;
    }
    temp.push_back(nums[index]);
    generateSubsets(nums, ans, temp, index + 1);
    temp.pop_back();
    generateSubsets(nums, ans, temp, index + 1);
}
int main()
{
    vector<vector<int>> ans;
    vector<int> nums = {1,2,3};
    vector<int> temp;
    generateSubsets(nums, ans, temp, 0);
    int i;
    for(i = 0; i < ans.size(); i++){
        int j;
        cout << "[";
        for(j = 0; j < ans[i].size(); j++){
            cout << ans[i][j] << ", ";
        }
        cout << "]";
        cout << '\n';
    }
    return 0;
}