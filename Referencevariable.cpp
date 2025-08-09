#include <bits/stdc++.h>
using namespace std;
/* it is bad practice dont do this
int& func(int a){
    int num =  a;
    int& ans = num;
    return ans;
}*/

void update2(int &n){
    n++;
}
void update(int n){
    n++;
}

int main() {
    /*int i = 5;
    int &j = i;

    cout << i << " " << j << endl;
    i++;
    j++;
    cout << i << " " << j << endl;*/

    int n = 5;
    cout << "Befor update " << n << endl;
    update(n);
    cout << "After update " << n << endl;
    cout << endl;
    cout << "Befor update " << n << endl;
    update2(n);
    cout << "After update " << n << endl;
  
    //func(n);
}