#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    int n;
    cin>> n;
    vector<int> numbers(n);
    for(int i=0; i<n; i++){
        cin>> numbers[i];
    }
    int eraseIndex;
    cin>> eraseIndex;
    int eraseBegin, eraseEnd;
    cin>> eraseBegin >> eraseEnd;
    numbers.erase(numbers.begin()+eraseIndex);
    numbers.erase(numbers.begin()+eraseBegin - 1, numbers.begin()+eraseEnd - 1);
    cout<< numbers.size()<<endl;
    vector<int>::iterator it = numbers.begin();
    for(auto it: numbers){
        cout<<it<<" ";
    }
    return 0;
}
