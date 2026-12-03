class Solution {
public:
    void dfs(vector<vector<int>>&image,int r,int c,int oldcolor,int newcolor){
        if(r<0||r>=image.size()||c<0||c>=image[0].size()||image[r][c]!=oldcolor){
            return;
        }
        image[r][c]=newcolor;
        dfs(image,r+1,c,oldcolor,newcolor);
        dfs(image,r-1,c,oldcolor,newcolor);
        dfs(image,r,c+1,oldcolor,newcolor);
        dfs(image,r,c-1,oldcolor,newcolor);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int oldcolor = image[sr][sc];
        if(oldcolor==color){
            return image;
        }
        dfs(image,sr,sc,oldcolor,color);
        return image;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna