class Solution {
public:
    string shiftingLetters(string s, vector<int>& si) 
    {
        long long sum = 0;
        for(int i = 0; i < si.size(); i++)
        {
            sum += si[i];
        }
        for(int i = 0; i<s.length(); i++)
        {
            long long temp = (s[i] - 'a') + sum;
            int ne = (temp %26) +'a';
            s[i] = ne;
            sum-= si[i];
        }
        return s;
    }

};
        // long long temp = s[i] - 'a' ;
        // for(int i = 0; i <= s.length(); i++)
        // {

        //     // for(int j = i; j<si.size(); j++)
        //     // {
        //     //     temp += si[j];
        //     // }
        //     // int ne = (temp %26)+'a';
        //     // s[i] = ne;
        // }
        // return s;