#define _CRT_SECURE_NO_WARNINGS
#include<vector>
#include<iostream>
using namespace std;

///////////////////////////   双指针                

//283. 移动零     

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int dest = -1;
        int cur = 0;
        int size = nums.size();
        //这里的nums.size()返回类型是size_t 减到0之后再减就会变成巨大正数
        while (size--)
        {
            if (nums[cur] == 0)
            {
                cur++;
            }
            else {
                dest++;
                swap(nums[dest], nums[cur]);
                cur++;
            }
        }
    }
};


//  1089. 复写零

class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        //先找到最后一个复写数
        int dest = -1;
        int  cur = 0;
        int n = arr.size();
        while (cur < n)
        {
            if (arr[cur] == 0)
            {
                dest += 2;
            }
            else
            {
                dest++;
            }
            if (dest >= n - 1)
            {
                break;
            }
            cur++;
        }
        //处理一下边界情况
        if (dest == n)
        {
            arr[n - 1] = 0;
            cur--;
            dest -= 2;
        }
        //从后向前复写
        while (cur >= 0)
        {
            if (arr[cur] != 0)
            {
                arr[dest] = arr[cur];
                cur--;
                dest--;
            }
            else {
                arr[dest--] = 0;
                arr[dest--] = 0;
                cur--;
            }

        }
    }
};