class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int count = 0 ; 
        int maximum = 0 ; 
        for(int i = 0 ; i < sentences.size() ; i++){
            int count = 1;

            for(int j = 0 ; j < sentences[i].length() ; j++){
                if(sentences[i][j] == ' '){
                    count++;
                }
            }
            maximum = max(maximum, count);
        }
        return maximum;
    }
};