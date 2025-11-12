#include <iostream>
#include <vector>
#include "algorithm"
using namespace std;
int argmax(vector<double>& s){
    int sz = s.size();
    int c = 0;
    long long  max = -999999999999999;
    int maxn;
    for(int i = 0; i < sz; i++){
        for(c; c < sz; c++){
            if (s[i] > max){
                maxn = c;
            }



        }
    }
    return maxn;
}
vector<double> tf {1,2.345,-2.4,5968,3745,-3487};
int main(){
    cout<<"Индекс максимума: " << argmax(tf);

}
