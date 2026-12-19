class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) 
    {
        string sent = "";
        for(int i = 0; i < words.size(); i++)
        {
            sent += words[i];
            if(sent == s)
            {
                return true;
            }
        }
        return false;
        
    }
};