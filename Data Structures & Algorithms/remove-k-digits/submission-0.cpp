class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<char> s;
        for(int i=0; i<num.size(); i++){
            while(!s.empty() && k>0 && s.top() > num[i]){
                s.pop();
                k--;
            }
            s.push(num[i]);
        }
        
        while(!s.empty() && k>0){
            s.pop();
            k--;
        }
        
        string ans = "";
        
        while(!s.empty()){
            ans += s.top();
            s.pop();
        }

        reverse(ans.begin(), ans.end());

        int pos = ans.find_first_not_of('0');
        if(pos == string::npos)
            return "0";

        return ans.substr(pos);

    }
};
