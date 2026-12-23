#include<iostream>
#include<stdexcept>
using namespace std;
int main(){
    int v[5]={10,20,30,40,50};
    int pos;
    cin>>pos;
    try{
        if(pos<0 || pos>4){
            throw runtime_error("Posicion fuera de rango");
        }
        cout<<"Valor: "<<v[pos];
    }
    catch(const runtime_error& e){
        cout<<"Error: "<<e.what();
    }
    return 0;
}
