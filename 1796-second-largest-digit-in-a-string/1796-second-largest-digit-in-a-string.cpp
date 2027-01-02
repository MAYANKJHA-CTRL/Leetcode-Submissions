class Solution {
public:
    int secondHighest(string s) {
        int fl=-1,sl=-1;
        for(int i = 0; i< s.size();i++)
        {
            if(isdigit(s[i]) && fl==-1)
            {
                int x = s[i]-'0';
                fl =x;
            }
            else if(isdigit(s[i]))
            {
                int x = s[i]-'0';
                if(x>fl)
                {
                    sl =fl;
                    fl =x;
                }
                else if(x>sl && x<fl)
                {
                    sl=x;
                }
            }
        }
        return sl;
    }
};