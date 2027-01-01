class Solution {
    public int maximumUnits(int[][] boxTypes, int truckSize) {
        Arrays.sort(boxTypes, (a, b)-> b[1]-a[1]);
        int uc = 0;
        for(int[] b: boxTypes){
            int boxes = Math.min(b[0], truckSize);
            uc+= boxes*b[1];
            truckSize -= boxes;
        if (truckSize == 0) {
                break;
            }
        }
        return uc;
    }
}