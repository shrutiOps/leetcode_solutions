class Solution {
    void dfs(vector<vector<int>> &ans , int row, int col , int prevc , int newc){
        int m = ans.size();
        int n = ans[0].size();
        if(row < 0 || row >=m || col<0 || col>=n) return;
        if(ans [row][col] != prevc) return ;
        ans[row][col] = newc;
        dfs(ans, row + 1, col, prevc, newc);
        dfs(ans, row - 1, col, prevc, newc);
        dfs(ans, row, col + 1, prevc, newc);
        dfs(ans, row, col - 1, prevc, newc);
    }

public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        vector<vector<int>> ans = image;
        int prevcolor = ans[sr][sc];
        if(prevcolor == color){return image;}
        dfs( ans, sr, sc, prevcolor, color);
        return ans;
    }
};