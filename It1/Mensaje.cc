#include "Mensaje.hh"

/**
 * Constructors
 */

Mensaje::Mensaje(){
    message = "";
    alf = "";
}

Mensaje::Mensaje(const string& s){
    message = s;
    alf = "";

}

Mensaje::Mensaje(const string& a, const string& s){
    message = s;
    alf = a;
}

/**
 * Consultores
 */

string Mensaje::consultar_alfabeto(){
    return alf;
}

/**
 * Codificació y decodificació amb Sustitució
 */

void Mensaje::encriptar(CjtAlfabetos& ca, const string& clave, string& codif) const{
    ca.set_alf(alf);
    codif = message;
    for (int i = 0; i < message.size();i++){
        codif[i] = ca.encriptar(message[i], clave[i % clave.size()]);
    }   
}

void Mensaje::desencriptar(CjtAlfabetos& ca, const string& clave, string& decodif) const{
    ca.set_alf(alf);
    decodif = message;
    for (int i = 0; i < message.size();i++){
        decodif[i] = ca.desencriptar(message[i], clave[i % clave.size()]);
    }   
}

/**
 * encryption and decryption using permutation
 */
//Remove the parameter names
void Mensaje::encriptar(int b, string& codif) const {}

void Mensaje::desencriptar(int b, string& decodif) const {}

/**
 * I/O
 */

void Mensaje::read(){
    cin >> alf;
    string throwaway;
    getline(cin,throwaway);
    getline(cin, message);
}

void Mensaje::print() const {
    cout << alf << endl;
    cout << '"' << message << '"' << endl;
}


