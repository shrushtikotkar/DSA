class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        map<char,int>mp;
        map<char,int>mp1;
      for(int i =0;i<ransomNote.length();i++){
        mp[ransomNote[i]]++;
      }
       for(int i =0;i<magazine.length();i++){
        mp1[magazine[i]]++;
      }
     for(int i =0;i<ransomNote.length();i++){
        if(mp[ransomNote[i]]>mp1[ransomNote[i]])
        return false;
     }
     return true;
    }
};