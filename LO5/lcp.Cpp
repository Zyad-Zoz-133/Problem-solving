#include <iostream>
#include <algorithm>
# include <vector>
using namespace std;
string lcp(vector<string> & str){
    sort (str.begin(),str.end());

    string first = str[0];
    string last = str[str.size()-1];
    string res = "";
    int min_len = min(first.length(),last.length());

    for(int i =0 ;i<min_len;i++){
        if(first[i]==last[i]){
            res+= first[i];
        }
    }

    return res;
}

int main (){
    vector <string> str{ "flower","flow","flim"};

    cout<< "the longest common prefex is : "<< lcp(str);
}