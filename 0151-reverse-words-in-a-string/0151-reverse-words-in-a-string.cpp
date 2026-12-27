class Solution {
public:
    string reverseWords(string s) {
        stringstream ss(s);
        string word;
        vector<string>words;
        while(ss>>word)
        {
            words.push_back(word);
        }
        reverse(words.begin(),words.end());
        string res="";
        for(int i=0;i<words.size()-1;i++)
        {
            res+=words[i]+" ";
        }
        res+=words[words.size()-1];
        return res;
    }
};