class Solution {
    public String removeDuplicates(String s) {
        ArrayDeque<Character> st=new ArrayDeque<>();
        for(int i=0;i<s.length();i++){
            char curr=s.charAt(i);
            if(st.isEmpty()) st.push(curr);
            else if(curr==st.peek()) st.pop();
            else st.push(curr);
        }
        StringBuilder ans = new StringBuilder();
        while(!st.isEmpty()){
            ans.append(st.pop());
            }
        return ans.reverse().toString(); 
    }
}
