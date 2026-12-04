class Solution {
    public int eraseOverlapIntervals(int[][] intervals) {
        if(intervals.length==0) return 0;
        Arrays.sort(intervals,(a,b)->Long.compare(a[1],b[1]));
        int currentend = intervals[0][1];
        int count =0;
        for(int i=1;i<intervals.length;i++){
            if(intervals[i][0]<currentend){
                count++;
            }
            else{
                currentend = intervals[i][1];
            }
        }
        return count;
    }
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna