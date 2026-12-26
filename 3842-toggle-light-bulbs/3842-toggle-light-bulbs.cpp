class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int cnt[101]={};
        for(int x:bulbs) cnt[x]++;
        vector<int>ans;
        for(int i=1;i<=100;i++){
            if(cnt[i]%2 !=0) ans.push_back(i);
        }
        return ans;
    }
};