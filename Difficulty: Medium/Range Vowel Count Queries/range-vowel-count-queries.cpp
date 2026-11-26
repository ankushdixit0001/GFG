class Solution {
  public:
    bool isVowel(char ch) {
        string vowels = "aeiouAEIOU";
        return vowels.find(ch) != string::npos;
        
    }
    vector<int> countVowels(string &s, vector<vector<int>> &queries) {
        // code here
        int n=s.length();
        
        vector<int> left(n);
        
        int leftSum=0;
        for(int i=0;i<n;i++){
            if(isVowel(s[i])){
                leftSum++;
            }
            left[i]=leftSum;
            
        }
        
        vector<int> result;
        
        for(int i=0;i<queries.size();i++){
            int first=queries[i][0];
            int second=queries[i][1];
            
            int vowel=left[second];
            
            if(first){
                vowel-=left[first-1];
            }
            
            result.push_back(vowel);
        }
        return result;
    }
};