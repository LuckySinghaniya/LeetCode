class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);
        int n=s.size();
        for(int i=0;i<n;i++){
            freq[s[i]-'a']++;
        }
        int count=0;
        for(int i=0;i<26;i++){
            if(freq[i]>0) count++;
        }
        if(count<=k) return 0;
        else{
            sort(freq.begin(),freq.end());
            int ans=0,i=0;
            while(count!=k){
                if(freq[i]!=0){
                    count--;
                    ans+=freq[i];
                }
                i++;
            }
            return ans;
        }
    }
};