class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n=s.size();
        unordered_map<char,vector<int>>mp1,mp2;
        for(int i=0;i<n;i++){
            mp1[s[i]].push_back(i);
            mp2[t[i]].push_back(i);
        }
        long long ans=0;
        for(auto &it:mp1){
            char ch=it.first;
            for(int i=0;i<it.second.size();i++){
                ans+=abs(mp1[ch][i]-mp2[ch][i]);
            }
        }
        return ans;
    }
};