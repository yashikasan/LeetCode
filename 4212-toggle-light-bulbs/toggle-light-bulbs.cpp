class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) 
    {
        map<int, int> status;
        vector<int> arr;
        for(int i = 0; i < bulbs.size(); i++)
        {
            status[bulbs[i]]++;
        }
        for(int i = 1; i <=100; i++)
        {
            if(status[i]%2 == 1 && status[i]!= 0)
            {
                arr.push_back(i);
            }
        }
        //arr.sort(arr.begin(), arr.end());
        return arr;
    }
};