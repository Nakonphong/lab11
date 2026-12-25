// cout << "Press Enter 3 times to reveal your future.";
// cout << "You will get A in this 261102.";
#include<iostream>
#include<ctime>
#include<cstdlib>
using namespace std;
int main()
{
    int a;
    cout << "Press Enter 3 times to reveal your future." ;
    cin.get();
    cin.get();
    cin.get();
    cout << "You will get " ;
    srand(time(0));
    a = rand()%9 ;
    if(a == 0) cout << "A" ;
    else if(a==1) cout << "B+" ;
    else if(a==2) cout << "B" ;
    else if(a==3) cout << "C+" ;
    else if(a==4) cout << "C" ;
    else if(a==5) cout << "D+" ;
    else if(a==6) cout << "D" ;
    else if(a==7) cout << "F" ;
    else cout << "W" ;
    cout << " in this 261102.";
    return 0 ;
}