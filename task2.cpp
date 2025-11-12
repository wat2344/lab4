#include <iostream>
#include <vector>
#include <algorithm>
#include <utility>
using namespace std;
pair<double,double> minMax(vector<double>& c){
    if (c.empty()){
        return {0,0};
    }
    auto const [min,max] = minmax_element(c.begin(),c.end());
    pair <double, double> pr({*min,*max});
    return pr;
}
int main(){
    vector<double> vec = {1,2.3,464,2.34,745.43,239,9138394,-86843};
    pair<double,double> d = minMax(vec);
    cout << "Минимальное значение: " << d.first << endl;
    cout << "Максимальное значение: "<<d.second << endl;
}