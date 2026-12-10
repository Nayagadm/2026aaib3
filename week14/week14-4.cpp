//week14-4.cpp 學習計畫 Math 第5題
//LeetCode 1232. Check If It Is a Straight Line
//檢查 點的座標 是否都在同一條線上?
class Solution {
public:
    bool checkStraightLine(vector<vector<int>>& coordinates) {
        int x0 = coordinates[0][0], y0 = coordinates[0][1];
        int x1 = coordinates[1][0], y1 = coordinates[1][1];
        for ( vector<int> p : coordinates) {
            int x = p[0],y = p[1];
            if( (y1-y0)*(x-x0) != (x1-x0)*(y-y0) )return false;//不相等,就失敗
        }
        return true;//迴圈之裡面都沒有失敗,就是成功!!!
    }
};
