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



//202. 快乐数
class Solution {
public:

    int Process(int x)
    {
        int sum = 0;
        while (x)
        {
            sum += (x % 10) * (x % 10);
            x = x / 10;
        }
        return sum;
    }
    bool isHappy(int n) {
        int slow = n;
        int fast = n;
        do
        {
            slow = Process(slow);
            fast = Process(fast);
            fast = Process(fast);
        } while (slow != fast);

        if (fast == 1)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};


//11. 盛最多水的容器

#include<algorithm>
class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int right = height.size() - 1;
        int area;
        vector<int> arr;
        int top = 0;
        while (left < right)
        {
            arr.push_back(min(height[left], height[right]) * (right - left));
            top++;
            if (height[left] > height[right]) right--;
            else left++;
        }
        int max_area = *max_element(arr.begin(), arr.end());
        //std::max_element返回一段区间中的最大值，返回的类型是迭代器，所以我们要使用*进行解引用操作，包含头文件<algorithm>,OJ题不需要
        return max_area;
    }
};


//611. 有效三角形的个数

class Solution {
public:
    int triangleNumber(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int c = nums.size() - 1;

        int count = 0;
        while (c >= 2)
        {
            int right = c - 1;
            int left = 0;
            while (right > left)
            {
                if (nums[left] + nums[right] > nums[c])
                {
                    count += right - left;
                    right--;
                }
                else
                {
                    left++;
                }
            }
            c--;
        }
        return count;
    }

};