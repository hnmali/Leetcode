class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> flags(101,false);
        for(int i = 0; i < bulbs.size(); i++)
            flags[bulbs[i]] = !flags[bulbs[i]];
        vector<int> onBulbs;
        for(int i = 0; i < 101; i++)
            if(flags[i])
                onBulbs.push_back(i);
        return onBulbs;                
    }
};
