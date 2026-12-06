class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        int n=students.size();
        stack<int>st;
        queue<int>q;
        for(int i=0;i<n;i++) q.push(students[i]);
        for(int i=n-1;i>=0;i--) st.push(sandwiches[i]);
        while(!st.empty()){
            if(st.top()==q.front()){
                st.pop();
                q.pop();
            }
            else{
                int cnt=0;
                while(st.top()!=q.front() && cnt<st.size()){
                    int a=q.front();
                    q.pop();
                    q.push(a);
                    cnt++;
                }
                if(cnt==st.size()) return st.size();
            }
        }
        return 0;
    }
};