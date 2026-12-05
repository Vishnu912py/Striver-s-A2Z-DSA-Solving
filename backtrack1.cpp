#include <iostream>
using namespace std;

void f(int cnt){
    if(cnt < 1){
        return;
    }


    f(cnt-1);
    cout << cnt << endl;
    
    
}


int main(){

    int num;
    cout << "Enter the number till which you want print: " << endl;
    cin >> num;

    f(num);

    return 0;
}