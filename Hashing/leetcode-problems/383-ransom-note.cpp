class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
     unordered_map<char, int> freq;
     if(ransomNote.length()>magazine.length()){
        return false;
     }
     for(int i=0; i<magazine.length(); i++){
        freq[magazine[i]]++;
     }
     for(int i=0; i<ransomNote.length(); i++){
        freq[ransomNote[i]]--;
        if(freq[ransomNote[i]]<0){
            return false;
        }
     }
     return true;
     
    }
};
