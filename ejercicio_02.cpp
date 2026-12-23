#include<iostream>
#include<stdexcept>
using namespace std;
int main(){
    int edad;
    cin>>edad;
    try{
        if(edad<0){
            throw runtime_error("La edad no puede ser negativa");
        }
        cout<<"Edad valida: "<<edad;
    }
    catch(const runtime_error& e){
        cout<<"Error: "<<e.what();
    }
    return 0;
}
