#include <iostream>
#include <string>
using namespace std;


#include "CjtMensajes.hh"
#include "Mensaje.hh"
#include "CjtAlfabetos.hh"


/**
 * A helper function that helps to take input and avoid the endline
 * found in inputs that can create a hurdle while taking inputs
 */
string read_line(){
    string throwaway,text;
    getline(cin,throwaway);
    getline(cin,text);
    return text;

}

//New message
void do_nuevo_mensaje(const string& op, CjtMensajes& msgs, CjtAlfabetos& cjt){
    string idm,ida;
    cin >> idm >> ida;
    string text = read_line();
    cout << "#" << op << " " << idm << " " << ida << endl;
    if (!cjt.exists(ida)){
        cout << "error: el alfabeto no existe" << endl;
    }
    else if (msgs.add(idm,ida,text)){
        cout << "error: ya existe un mensaje con ese identificador" << endl;
    }
    else {
        cjt.inc(ida);
        cout << msgs.size() << endl;
    }
}

//new alphabet
void do_nuevo_alfabeto(const string& op, CjtAlfabetos& cjt){
    string ida;
    cin >> ida;
    string text = read_line();
    cout << "#" << op << " " << ida << endl;
    if (cjt.add(ida, text)){
        cout << "error: el alfabeto ya existe" << endl;
    }
    else {
        cout << cjt.size() << endl;
    }
}


//Remove message
void do_borra_mensaje(const string& op, CjtMensajes& msgs,CjtAlfabetos& cjt){
    string idm;
    cin >> idm;
    cout << "#" << op << " " << idm << endl;
    string ida;
    if (msgs.erase(idm,ida)){
        cjt.dec(ida);
        cout << msgs.size() << endl;
    }
    else {
        cout << "error: el mensaje no existe" << endl;
    }
}

//Remove Alphabet:
void do_borra_alfabeto(const string& op, CjtAlfabetos& cjt){
    string ida;
    cin >> ida;
    cout << "#" << op << " " << ida << endl;
    bool hi_es, te_missatges;
    cjt.erase(ida,hi_es,te_missatges);
    if (!hi_es){
        cout << "error: el alfabeto no existe" << endl;
    }
    else if (te_missatges) {
        cout << "error: hay mensajes guardados con el alfabeto" << endl;
    }
    else cout << cjt.size() << endl;
    
}

//List messages:
void do_listar_mensajes(const string& op, CjtMensajes& msgs){
    cout << "#" << op << endl;
    msgs.print();
}

//List alphabets:
void do_listar_alfabetos(const string&op , CjtAlfabetos& cjt){
    cout << "#" << op << endl;
    cjt.print();
}

/**
 * Encryption and decryption of messages using substitution
 */
void do_codificar_sustitucion_guardado(const string& op, CjtMensajes& msgs, CjtAlfabetos& cjt){
    string idm;
    cin >> idm;
    string cl = read_line();
    cout << "#" << op << " " << idm << " " << '"' << cl << '"' << endl;
    string codif;
    bool ok;
    msgs.encriptar(idm,cjt,cl,codif,ok);
    if (ok) {
        cout << '"' << codif << '"' << endl;
    }
    else cout << "error: el mensaje no existe" << endl;
}

void do_codificar_sustitucion(const string& op, CjtAlfabetos& cjt){
    string ida;
    cin >> ida;
    string cl = read_line();
    string messg;
    getline(cin,messg);
    cout << "#" << op << " " << ida << " " << '"' << cl << '"' << endl;
    if (!cjt.exists(ida)){
        cout << "error: el alfabeto no existe" << endl;
    }
    else {
        string codif;
        Mensaje(ida,messg).encriptar(cjt,cl,codif);
        cout << '"' << codif << '"' << endl;
    }
}

void do_decodificar_sustitucion(const string& op, CjtAlfabetos& cjt ){
    string ida;
    cin >> ida;
    string cl = read_line();
    string encrypted;
    getline(cin,encrypted);
    cout << "#" << op << " " << ida << " " << '"' << cl << '"' << endl;
    if (!cjt.exists(ida)){
        cout << "error: el alfabeto no existe" << endl;
    }
    else {
        string decodif;
        Mensaje(ida,encrypted).desencriptar(cjt,cl,decodif);
        cout << '"' << decodif << '"' << endl;

    }
}


/**
 * Encryption and decryption using permutation
 */

void do_codificar_permutacion_guardado(const string& op, const CjtMensajes& msgs) {
    string idm;
    int b;
    cin >> idm >> b;
    cout << "#" << op << " " << idm << " " << b << endl;
    string codif;
    bool ok;
    msgs.encriptar(idm, b, codif, ok);
    if (ok) {
        cout << '"' << codif << '"' << endl;
    }
    else cout << "error: el mensaje no existe" << endl;
}

void do_codificar_permutacion(const string& op) {
    int b;
    cin >> b;
    string msg = read_line();
    cout << "#" << op << " " << b << endl;
    string codif;
    Mensaje(msg).encriptar(b, codif);
    cout << '"' << codif << '"' << endl;
}

void do_decodificar_permutacion(const string& op) {
    int b;
    cin >> b;
    string encrypted = read_line();
    cout << "#" << op << " " << b << endl;
    string decodif;
    Mensaje(encrypted).desencriptar(b, decodif);
    cout << '"' << decodif << '"' << endl;
}


void to_do(const string& op, CjtMensajes& msgs, CjtAlfabetos& cjt) {
    if (op == "nuevo_mensaje" or op == "nm") do_nuevo_mensaje(op,msgs,cjt);
    else if (op == "nuevo_alfabeto" or op == "na") do_nuevo_alfabeto(op, cjt);
    else if (op == "borra_mensaje" or op == "bm") do_borra_mensaje(op, msgs, cjt);
    else if (op == "borra_alfabeto" or op == "ba") do_borra_alfabeto(op, cjt);
    else if (op == "listar_mensajes" or op == "lm") do_listar_mensajes(op, msgs);
    else if (op == "listar_alfabetos" or op == "la") do_listar_alfabetos(op, cjt);
    else if (op == "codificar_sustitucion_guardado" or op == "csg") do_codificar_sustitucion_guardado(op, msgs, cjt);
    else if (op == "codificar_sustitucion" or op == "cs") do_codificar_sustitucion(op, cjt);
    else if (op == "decodificar_sustitucion" or op == "ds") do_decodificar_sustitucion(op, cjt);
    else if (op == "codificar_permutacion_guardado" or op == "cpg") do_codificar_permutacion_guardado(op, msgs);
    else if (op == "codificar_permutacion" or op == "cp") do_codificar_permutacion(op);
    else if (op == "decodificar_permutacion" or op == "dp") do_decodificar_permutacion(op);
}


int main(){
    CjtAlfabetos cjt;
    cjt.read(); //lectura del conjunto inicial de alfabetos

    CjtMensajes msgs;
    msgs.read(cjt); //lectura del conjunto inicial de mensajes;

    string op; 
    cin >> op; //lee comando

    while (op != "fin"){
        to_do(op,msgs,cjt);
        cin >> op;
    }
}
