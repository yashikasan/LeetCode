class Solution {
public:
    int maximumScore(vector<int>& n, int k) 
    {
        if(n.size() == 1)
        {
            return n[0];
        }
        int gsco= INT_MIN;
        int i = k;
        int j = k;
        int mini = n[k];
        while(i >0 || j <n.size() - 1)
        {
            if(i == 0)
            {
                j++;
                mini = min(mini, n[j]);
            }
            else if(j == n.size() -1)
            {
                i--;
                mini = min(mini, n[i]);
            }
            else if(n[i-1]>n[j+1])
            {
                i--;
                mini = min(mini, n[i]);
            }
            else
            {
                j++;
                mini = min(mini, n[j]);
            }
            int csco = mini*(j - i + 1);
            gsco = max(gsco,csco);
        }   
        return gsco;
    }
};