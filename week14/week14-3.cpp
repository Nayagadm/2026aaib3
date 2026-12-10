//week14-3.cpp 學習計畫 Math 第4題
//LeeCode 976. Largest Perimeter Triangle
//最大的三角形周長(三個邊加起來) 兩邊相加,大於第3邊
class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        //不能用3個迴圈挑3個邊
        //只能用1個迴圈
        //ex. 100 9 8 7 3 1先排好,再依序排3個
        //    ^^^^^^^
        //        ^^^^^
        //          ^^^^^
        //           ^^^^^^^
        sort( nums.begin(),nums.end() );//小到大排好
        int N = nums.size();//陣列大小
        //for (int i=N-1; i>=0; i--){//倒過來的迴圈,大到小找答案
        for (int i=N-1;i>=2;i--) {//因為每次挑3個數, i-2 vs. 2要調整範圍
            if (nums[i-2] + nums[i-1] > nums[i]) { //兩邊相加,大於第3邊
                return nums[i-2] + nums[i-1] + nums[i];//周長 = 3邊相加
            }
        }
        return 0;//找不到三角形,回答 0
    }
};
