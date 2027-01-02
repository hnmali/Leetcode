class Solution {
public:
    int secondHighest(string s) {
        vector<bool> nums(10,false);
        for(int i = 0; i < s.size(); i++) 
            if(s[i] >= '0' && s[i] <= '9')
                nums[s[i]-'0'] = true;
        bool flag = false;
        for(int i = 9; i >= 0; i--)
            if(nums[i])
                if(flag)
                    return i;
                else
                    flag = true;
        return -1;
    }
};
