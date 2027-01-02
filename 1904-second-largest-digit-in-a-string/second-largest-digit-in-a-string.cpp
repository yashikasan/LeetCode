class Solution {
public:
    int secondHighest(string s) 
    {
        vector<int> arr;
        for(int i = 0; i <s.length(); i++)
        { // a = 97 & z = 123
            if(s[i] >= '0' && s[i] <= '9')
            {
                arr.push_back(s[i]-'0');
            }
        }
        if(arr.size()<2)
        {
            return -1;
        }
        sort(arr.begin(), arr.end());
        for(int i = 0; i <arr.size()-1; i++)
        {
            if(arr[i] == arr[i+1])
            {
                arr[i] = -1;
            }
        }
        sort(arr.begin(), arr.end());
        return arr[arr.size()-2];
    }
};