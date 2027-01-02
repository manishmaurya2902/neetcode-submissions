class Solution {
public:
    //["hello","world"] <-
    //"hello#world#



    string encode(vector<string>& strs) {
        string result = "";
        for(string str: strs){
            result = result + to_string(str.size()) + "#" + str;
        }
        cout << result << endl;

        return result;
    }
    //1""

    vector<string> decode(string s) {
        int start = 0;
        vector<string> result;
        while(start < s.size()){
            int hash = s.find('#', start);
            int lenght = stoi(s.substr(start, hash-start));
            result.push_back(s.substr(hash+1, lenght));
            start = hash + lenght + 1;
            //5hello51#world6manish
            // int lenght = s[start] - '0'; //0
            // string word = s.substr(start+1, lenght);//{1,5}
            // result.push_back(word);
            // start = start + (lenght+1);
        }

        return result;
    }
};
