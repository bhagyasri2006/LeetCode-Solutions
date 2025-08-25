import java.util.*;
class Solution {
    public boolean checkString(String s) {
        char[] c=s.toCharArray();
        Arrays.sort(c);
        String s1=new String(c);
        if(s.equals(s1)){
            return true;
        }
        return false;
    }
}
