class Solution {
public:
    string resultingString(string s) 
    {   
        string ans = "";
        for(int i = 0; i <s.size(); i++)
        {
            if(ans.size()>0)
            {
                int diff = abs(ans.back() - s[i]);
                if(diff == 1 || diff == 25)
                {
                    ans.pop_back();
                }
                else
                {
                    ans.push_back(s[i]);
                }
            }
            else
            {
                ans.push_back(s[i]);
            }
        }
        return ans;
    }
};
















        // vector<int> arr;
        // vector<int> temp;
        // for(int i = 0; i < s.size(); i++)
        // {
        //     int a = s[i]-'a';
        //     arr.push_back(a);
        // }
        // for(int i = 0; i < arr.size()-1; i++)
        // {
        //     if(arr[i]-arr[i+1] ==1)
        //     {
        //         for(int j = i; j<arr.size()-1; j++)
        //         {
        //             if(arr[i] == (arr[i+1])+1 )
        //             {
        //                 continue;
        //             }
        //             else{
        //                 temp.push_back(arr[j]);
        //             }
        //         }
        //         arr = temp;

        //     }
        // }
        // string ret(arr.begin(), arr.end());
        // return ret;