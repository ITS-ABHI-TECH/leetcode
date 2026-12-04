class Solution {
    public int findMinArrowShots(int[][] points) {
        if(points.length==0) return 0;
        Arrays.sort(points,(a,b)->Long.compare(a[1],b[1]));
        int endpoint = points[0][1];
        int count = 1;
        for(int i=0;i<points.length;i++){
            if(points[i][0]>endpoint){
                count++;
                endpoint = points[i][1];
            }
        }
        return count;
    }
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna