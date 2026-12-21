class Solution {
public:

    string encode(vector<string>& strs) {
        
        string gs="";
        for(string s:strs){
             gs+=to_string(s.length())+"#"+s;
        }
        
        return gs;

    }

    vector<string> decode(string gs) {
        vector<string>result;
        int i=0;
        while(i<gs.length()){
            int j=i;//here j=0 and i=0
            while(gs[j]!='#'){
                j++;//here j becomes 1
            }
            int len=stoi(gs.substr(i,j-i));// here gs.substr(i,j-i) will give string starting from index i to (j-i)th character [where j-i is the number of character between i and j excluding j] which will be then converted into integer by stoi()
            i=j+1;
            j=i+len;
            result.push_back(gs.substr(i,len));
            i=j;

        }
            
        return result;

    }
};
