class Solution {
public:
 void findlps(string pat, int m, vector<int> & LPS){
    int len = 0;
    LPS[0] = 0;
    int i =1;
    while(i < m){
        if(pat[i] == pat[len]){
            len++;
            LPS[i] = len;
            i++;
        }else{
            if(len != 0){
                len = LPS[len-1];
            }else{
                LPS[i] = 0;
                i++;
            }
        }
    }
    
 }
    int strStr(string haystack, string needle) {
       
        int n = haystack.size();
        int m = needle.size();
         vector<int> LPS(m);
        findlps(needle, m , LPS);
        int first = 0, second = 0;
        while(first < haystack.size() && second < needle.size()){
            if(haystack[first] == needle[second]){
                first++,second++;
            }else{
                if(second == 0){
                    first++;
                }else{
                    second = LPS[second-1];
                }
            }
        }
        if(second == m)
        return first-second;
        return -1;
    }
};