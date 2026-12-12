#include <iostream>
#include <vector>
using namespace std;
vector<int> twoSum(vector<int> nums, int target) {
       vector<int> ans;
       int st=0,end=nums.size()-1;
       int currsum=0;
       while(st<end){
          currsum=nums[st]+nums[end];
          if(currsum==target){
            ans.push_back(st);
            ans.push_back(end);
            return ans;
          }
          else if(currsum>target){
            end--;
          }
          else{
            st++;
          }
       }
       return ans;
    }