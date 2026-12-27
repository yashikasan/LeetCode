class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) 
    {
        int score = 0;
        unordered_map<char, int> store;
        for(int i = 0; i < word.length(); i++)
        {
            store[word[i]]++;
        }
        for(int i = 0; i <word.size(); i++)
        {
            for(int j = 0; j<limits.size(); j++)
            {
                if(word[i] == chars[j])
                {
                    score+= min(store[chars[j]], limits[j]);
                    store[chars[j]] = 0;
                }
            }
        }
        return score;
        
    }
};