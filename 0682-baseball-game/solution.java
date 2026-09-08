class Solution {
    public int calPoints(String[] operations) {
        ArrayDeque<Integer> st=new ArrayDeque<>();
        int sum=0;
        for(String it:operations){
            if(it.equals("C")){
                int x=st.pop();
                sum-=x;
            }
           else if(it.equals("D")){
                int first=st.pop();
                int dbl=first*2;
                st.push(first);
                st.push(dbl);
                sum+=dbl;
            }
            else if(it.equals("+")){
                int first=st.pop();
                int second=st.peek();
                int combo=first+second;
                st.push(first);
                st.push(combo);
                sum+=combo;
            }
            else{
                int num=Integer.parseInt(it);
                st.push(num);
                sum+=num;
            }
        }
        // while(!st.isEmpty()) sum+=st.pop();
        return sum;
    }
}
