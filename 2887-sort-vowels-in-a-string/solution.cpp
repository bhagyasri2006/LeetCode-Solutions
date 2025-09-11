class Solution {
public:
    string sortVowels(string s) {
      vector<char>vowels;
      for(int i=0;i<s.size();i++){
        if(s[i]=='a' || s[i]=='e' || s[i]=='o' || s[i]=='i' || s[i]=='u' || s[i]=='A' ||s[i]=='E' || s[i]=='I' || s[i]=='O'|| s[i]=='U' ){
            vowels.push_back(s[i]);
        }
      }  
      sort(vowels.begin(),vowels.end());
      string res=s;
      int idx=0;
      for(int i=0;i<s.size();i++){
        char ch=tolower(s[i]);
        if(ch=='a' || ch=='e' || ch=='i' ||ch=='o' || ch=='u'){
            res[i]=vowels[idx++];
        } 
      }
      return res;
    }
};
