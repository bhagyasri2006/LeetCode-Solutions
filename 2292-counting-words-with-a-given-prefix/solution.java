class Solution {
    public int prefixCount(String[] words, String pref) {
        int cnt=0;
        for(String eachvalue: words){
            if(eachvalue.startsWith(pref)){
                cnt++;
            }
        }
        return cnt;
    }
}
