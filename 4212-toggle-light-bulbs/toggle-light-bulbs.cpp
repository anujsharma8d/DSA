class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        vector<bool> sw(101,false);
        vector<int> ans;
        for(int i=0;i<n;i++){
            sw[bulbs[i]]=!sw[bulbs[i]];
        }
        for(int i=0;i<101;i++){
            if(sw[i]){
                ans.push_back(i);
            }
        }
        return ans;
    }
};