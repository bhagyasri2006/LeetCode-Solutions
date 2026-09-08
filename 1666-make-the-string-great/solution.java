class Solution {
    public String makeGood(String s) {
        ArrayDeque<Character> st=new ArrayDeque<>();
        for(char c:s.toCharArray()){
            if(st.isEmpty()) st.push(c);
            else if(Math.abs(c-st.peek())==32) st.pop();
            else st.push(c);
        }
        StringBuilder S=new StringBuilder();
        while(!st.isEmpty()){
            S.append(st.pop());
        }
        return S.reverse().toString();
    }
}
