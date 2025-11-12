#include <iostream>
#include <string>
using namespace std;
void replaceAll(string& str, const string& oldSubstr, const string& newSubstr) {
    if (oldSubstr.empty()) return;
    size_t pos = 0;
    while ((pos = str.find(oldSubstr,pos)) != string::npos){
        str.replace(pos,oldSubstr.length(),newSubstr);
        pos += newSubstr.length();
    }
}
int main(){
    string tx = "Can you can a can as a canner can can a can?";
    string os = "can";
    string ns = "CAN";
    replaceAll(tx,os,ns);
    cout << tx;
}