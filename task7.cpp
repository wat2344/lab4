#include "iostream"
#include <vector>
#include <string>
using namespace std;
vector<string> split(const string& str, char sep) {
    vector<string> result;
    string current;
    for (char c : str) {
        if (c == sep) {
            result.push_back(current);
            current.clear();
        } else {
            current += c;
        }
    }
    result.push_back(current);
    return result;
}
int main(){
    string text = "dcinruichur dujicrjv ushxuhcuurhi usbucb";
    char sep = ' ';
    for(int i = 0; i < split(text,sep).size();i++){
        cout << split(text,sep)[i]<< endl;
    }

}