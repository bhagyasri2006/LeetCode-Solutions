class Solution {
    public String firstPalindrome(String[] words) {
                 for(String eachname:words){
             if(ispalindrome(eachname)){
                return eachname;
             }
        }
        return "";
    }
private boolean ispalindrome(String s){
      int  left=0;
       int rigth=s.length()-1;
        while(left<rigth){
            if(s.charAt(left)!=s.charAt(rigth)){
                return false;
            }
            left++;
            rigth--;
        }
        return true;
}
}
