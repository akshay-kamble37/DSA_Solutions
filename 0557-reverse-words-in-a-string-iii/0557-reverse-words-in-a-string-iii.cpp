class Solution {
public:
    string reverseWords(string s) {
        stringstream ss(s);
        string word;
        string answer;

        while(ss>>word){
            reverse(word.begin(),word.end());

            answer += word + " ";
        }

        answer.pop_back();

        return answer;
    }
};