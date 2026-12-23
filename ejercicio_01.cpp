#include<iostream>
#include<stdexcept>
using namespace std;
int main(){
    double a,b;
    cin>>a>>b;
    try{
        if(b==0){
            throw runtime_error("No se puede dividir entre cero");
        }
        cout<<"Resultado: "<<a/b;
    }
    catch(const runtime_error& e){
        cout<<"Error: "<<e.what();
    }
    return 0;
}
