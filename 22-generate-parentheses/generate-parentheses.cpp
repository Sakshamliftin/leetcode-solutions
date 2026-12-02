class Solution {
    private:
    void brac(string s,int opn,int cls,int n){

        if(s.size()==2*n){
            res.push_back(s) ;
            return ;
        }

        if(opn<n){
            opn++ ;
            s.push_back('(') ;
            brac(s,opn,cls,n) ;
            s.pop_back() ;
            opn-- ;
        }

        if(cls<opn){
            cls++ ;
            s.push_back(')') ;
            brac(s,opn,cls,n) ;
            s.pop_back() ;
            cls-- ;
        }
    }
public:
vector<string>res ;
    vector<string> generateParenthesis(int n) {
        string s = "" ;
        int opn =0 ,cls= 0 ;
        brac(s,opn,cls,n) ;
        return res ;
    }
};