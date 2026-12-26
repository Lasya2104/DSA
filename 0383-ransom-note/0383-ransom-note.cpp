class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int frq[26]={0};
        for(int i=0;i<magazine.size();i++)
        {
            frq[magazine[i]-'a']++;
        }
        for(int i=0;i<ransomNote.size();i++)
        {
            frq[ransomNote[i]-'a']--;
        }
        for(int i=0;i<26;i++)
        {
            if(frq[i]<0)return false;
        }
        return true;
    }
};