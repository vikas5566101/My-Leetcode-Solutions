class Solution {
public:
    int secondsBetweenTimes(string s, string e) {
        string hr_st="";
        string hr_end="";
        string min_st="";
        string min_end="";
        string sec_st="";
        string sec_end="";
        for(int i=0; i<2; i++){
            hr_st.push_back(s[i]);
            hr_end.push_back(e[i]);
        }
        int hr=stoi(hr_end)-stoi(hr_st);
        for(int i=3; i<5; i++){
            min_st.push_back(s[i]);
            min_end.push_back(e[i]);
        }
        int min=stoi(min_end)-stoi(min_st);
        for(int i=6; i<8; i++){
            sec_st.push_back(s[i]);
            sec_end.push_back(e[i]);
        }
        int sec=stoi(sec_end)-stoi(sec_st);
        return hr*60*60+min*60+sec;
    }
};