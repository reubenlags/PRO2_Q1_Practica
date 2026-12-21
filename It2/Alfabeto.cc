#include "Alfabeto.hh"

/**
 * Constructors
 */

Alfabeto::Alfabeto(){
    alfa = "";
    special = false;
    count = 0;
}

Alfabeto::Alfabeto(const string& a){
    alfa = a;
    count = 0;
    prep();

}

//Consultors:

bool Alfabeto::has_messages() const{
    if (count > 0) return true;
    return false;
}

char Alfabeto::encriptar(char t, char c) const{
    int alf_size = alfa.size();
    int pos_of_z = (position(t) + position(c)) % alf_size; //position of plaintext character
    return alfa[pos_of_z];
}

char Alfabeto::desencriptar(char t, char c) const{
    int alf_size = alfa.size();
    int pos_of_x = (position(t) - position(c) + alf_size) % alf_size; //position of the cyphertext character
    return alfa[pos_of_x];
}

// Modifiers:

void Alfabeto::inc(){
    count++;
}

void Alfabeto::dec(){
    count--;
}

//I/O:

void Alfabeto::read(){
    /**
     * If you take a look at the input, the cin >> id is done by the CjtAlfabetos, after which there could be spaces or end-of-line character
     * which we dont want to include as part of our alfabeto.
     * Hence, we create a throwaway string that inputs any characters/spaces prior to the alphabet
     */
    string throwaway;
    getline(cin, throwaway);
    getline(cin, alfa);
    count = 0;
    prep();

}

void Alfabeto::print() const{
    if (special){
        int n = alfa.size() - 1;
        cout << "especial " << "[" << alfa[0] << ".." << alfa[n] << "]";
    }
    else {
        cout << "normal " << '"' ;
        cout << alfa;
        cout << '"';
    }
    cout << " " << count <<  " mensajes" << endl;
    
}

//Private Methods

void Alfabeto::prep() {
    special = true;
    for (int i = 1; i < alfa.size() && special; i++){
        if (alfa[i] != alfa[i-1] + 1) special = false;
    }
    if (special == false){
        pos = vector<int>(128,-1);
        for (int i = 0; i < alfa.size(); i++){
            pos[int(alfa[i])] = i;
        }
    }
}

int Alfabeto::position(char c) const{
    if (special) {
        return c - alfa[0];
    }
    return pos[int(c)];
}