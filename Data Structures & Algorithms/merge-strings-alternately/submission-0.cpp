class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string res;
        int ptr1=0;
        int ptr2=0;
        while(ptr1<word1.size() || ptr2<word2.size()){
           if(ptr1<word1.size() && ptr2<word2.size()){
           res+=word1[ptr1++];
            res+=word2[ptr2++];
           }else if(ptr1<word1.size()){
          
            res += word1[ptr1++];
           }else{
             res += word2[ptr2++];

           }
        }
        return res;
    }
};