#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool comparar(const string &a, const string& b) {
    
    if(a.length() < b.length()){return true;}
    else{return false;}
     
}

vector<vector<string>> groupStrings(vector<string> &strs) {
    vector<vector<string>> res;
    
    if (strs.empty()) return res;  
    
    sort(strs.begin(), strs.end(), comparar);
    
    vector<string> grupoAtual;
    grupoAtual.push_back(strs[0]);
    

    for (int i = 1; i < strs.size(); i++) {
      
        if (strs[i].length() == strs[i-1].length()) {
         
            grupoAtual.push_back(strs[i]);
        } else {
            
            res.push_back(grupoAtual);    
            grupoAtual.clear();            
            grupoAtual.push_back(strs[i]); 
        }
    }
    
   
    res.push_back(grupoAtual);
    
    return res;
}

int main() {

    vector<string> strs = {"Redes", "IFPE", "Algoritmos", "Android",
                           "Complexidade", "IF", "PE", "Recife",
                           "TADS", "2025", "BubbleSort", "Git",
                           "GitHub", "Subversion", "Gradle", "Docker"};

    vector<vector<string>> groups = groupStrings(strs);

    for (const auto &group : groups) {
        for (const auto &str : group) {
            cout << str << " ";
        }
        cout << endl;
    }

    return 0;
}