class Solution {
public:
    int minDeletion(string s, int k) 
    {
        unordered_map<char, int> dist;
        int count = 0;
        for(int i = 0; i < s.length(); i++)
        {
            dist[s[i]]++;
        }
        vector<int> vec;
        for(int i = 0; i <26; i++)
        {
            if(dist['a'+i]>0)
            {
                vec.push_back(dist['a'+i]);
            }
        }
        if(k>= dist.size())
        {
            return 0;
        }
        sort(vec.begin(), vec.end());
         int i = 0;
            while(vec.size()-i >k)
            {
                //int i = 0;
                //int mini = min_element(vec.begin(), vec.end());
                count = vec[i]+count;
                i++;
            }
            
        return count;
    }
};