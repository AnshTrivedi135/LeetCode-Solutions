
class Solution {
public:
    string toGoatLatin(string sentence) {
        stringstream ss(sentence);
        string word, ans;
        int count = 1;

        while(ss >> word) {
            char ch = tolower(word[0]);

            // Check vowel
            if(ch == 'a' || ch == 'e' || ch == 'i' ||
               ch == 'o' || ch == 'u') {
                // Do nothing
            }
            else {
                // Move first character to end
                word = word.substr(1) + word[0];
            }

            // Add "ma"
            word += "ma";

            // Add 'a' according to word position
            word += string(count, 'a');

            if(!ans.empty()) {
                ans += " ";
            }

            ans += word;
            count++;
        }

        return ans;
    }
};
