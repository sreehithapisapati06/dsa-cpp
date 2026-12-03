class Solution {
public:
    bool checkInclusion(string s1, string s2) {
      unordered_map<char, int>freq1, freq2;
      for(int i=0; i<s1.length(); i++){
        freq1[s1[i]]++;
      }
      int left=0;
      for(int right=0; right<s2.length(); right++){
        freq2[s2[right]]++;
        if(right-left+1>s1.length()){
            freq2[s2[left]]--;
            left++;
        }
        if(right-left+1==s1.length()){
            bool match=true;
            for(int i=0; i<s1.length(); i++){
                if(freq1[s1[i]]!=freq2[s1[i]]){
                    match=false;
                    break;
                }
            }
            if(match){
                return true;
            }
        }
       
      }
      return false;
    }
};
