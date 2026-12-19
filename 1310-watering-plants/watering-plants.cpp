class Solution {
public:
    int wateringPlants(vector<int>& p, int capacity) 
    {
        int steps = 0;
        int cwa = 0;
        for(int i = 0; i <p.size(); i++)
        {
            if(cwa<p[i])
            {
                steps += (2*i);
                cwa = capacity;
            }
            steps++;
            cwa -= p[i];
        }
        return steps;
    }
};