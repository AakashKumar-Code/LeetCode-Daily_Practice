class Solution {
public:
    int minDeletion(string s, int k) {

        int f[26]={0};

        for(char &ch:s){
            f[ch-'a']++;
        }

        vector<int>tmp;

        for(int i=0; i<26; i++){
            tmp.push_back(f[i]);
        }

        sort(tmp.begin(), tmp.end());

        int ans=0;

        int i=0;

        while(i<tmp.size() && tmp.size()-i>k){
            ans+=tmp[i];
            i++;
        }

        return ans;
        
    }
};