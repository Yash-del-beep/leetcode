class Solution {
public:
    typedef long long ll;
    long long appealSum(string s) {
        int n=s.length();
        vector<int> last(26,-1);
        ll result=0;
        for(int i=0;i<n;i++){
            int ch=s[i]-'a';
            int Dhokhla=i-last[ch];
            int Dumb=n-i;
            result+= 1LL*Dhokhla* Dumb;
            last[ch]=i;
        }
        return result;
    }
};