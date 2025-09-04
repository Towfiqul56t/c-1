#include <iostream>
#include <cmath>
using namespace std;

int main(){
    string station[]={"Sawrapara","Kazipara","Mirpur 10","Mirpur 1","Polobe","Uttra"};
    int from,to;
cout <<"===-WELCOME TO MATRO STATION-===\n";
cout <<"Station ->\n";

for(int i=0; i<=5; i++){
    cout <<""<<i+1<<". "<<station[i];
    cout <<"\n";
}
do{
    cout <<"Enter stay station number: ";
    cin>>from;
   
}while(from<1 || from>6);
do{
     cout <<"Enter destinatin station number: ";
    cin>>to;
}while(to<1 || to>6);

int x= abs(to-from);
int fare= 10 + x*10;
int time= x*3;

cout <<"\n \nFrom " <<station[from-1] <<" -> to " <<station[to-1];
cout <<"\nTotal station "<<x;
cout <<"\nGive me " <<fare <<" /- Taka";
cout <<"\nYou need " <<time <<" minute";
}