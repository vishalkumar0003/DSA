class Solution {
public:
void find(int n, string & arr, vector<int>& LPS){
    int len = 0, i = 1;
    LPS[0] = 0;
    while(i < n){
        if(arr[len] == arr[i]){
            len++;
            LPS[i] = len;
            i++;
        }else{
            if(len != 0){
                len = LPS[len-1];

            }else
            {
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
        find(m, needle, LPS);
        int  second = 0, first = 0;
        while(first < haystack.size() && second < needle.size()){
            if(haystack[first] == needle[second]){
                first++, second++;
            }
            else{
                if(second == 0)
                first++;
                else
                {
                    second = LPS[second-1];
                }
            }
            
        }
        if(second == m)
            return first-second;
 return -1;
    }
};