class Solution {
public:
    int romanToInt(string s) {
        int len=s.size();
        int val=0;
        unordered_map<char, int> sym = {
            {'I', 1}, {'V', 5}, {'X', 10},
            {'L', 50}, {'C', 100}, {'D', 500}, {'M', 1000}
        };
        for (int i=len-1;i>=0;i--){
            if (i==len-1){
                val+=sym[s[i]];
            }
            else{
                if(sym[s[i]]>=sym[s[i+1]]){
                    val+=sym[s[i]];
                }
                else{
                    val-=sym[s[i]];
                }
            }
        }
        return val;
    }
};
