class Solution {
    public int[] nextGreaterElement(int[] nums1, int[] nums2) {
        ArrayDeque<Integer> st=new ArrayDeque<>();
        HashMap<Integer,Integer> mp=new HashMap<>();
        for(int i=0;i<nums2.length;i++){
            while(!st.isEmpty() && st.peek()<nums2[i]){
                mp.put(st.peek(),nums2[i]);
                st.pop();
            }
            st.push(nums2[i]);
        }
        for(Integer i:st) mp.put(i,-1);
        int[] arr=new int[nums1.length];
        for(int i=0;i<nums1.length;i++){
            arr[i]=mp.get(nums1[i]);
        }
        return arr;
    }
}
