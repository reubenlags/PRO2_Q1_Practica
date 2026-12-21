#include "CjtMensajes.hh"
using namespace std;

/**
 * Constructores:
 */

CjtMensajes::CjtMensajes() {}

/**
 * Consultores:
 */

int CjtMensajes::size() const{
    return msgs.size();
}

bool CjtMensajes::exists(const string &p) const{
    return (msgs.find(p) != msgs.end());
}

/**
 * Modificadores:
 */

bool CjtMensajes::add(const string& p,  const string& ida, const string& miss){
    auto it = msgs.find(p);
    if (it != msgs.end()){
        return true;
    }
    else {
        msgs[p] = Mensaje(ida,miss);
        return false;
    }
}

bool CjtMensajes::erase(const string& p, string& ida){
    auto it = msgs.find(p);
    if (it != msgs.end()){
        ida = it->second.consultar_alfabeto();
        msgs.erase(it);
        return true;
    }
    else {
        return false;
    }
}

/**
 * Encryption using substitucio i permutacio
 */
void CjtMensajes::encriptar(const string& idm, CjtAlfabetos& ca, const string& clave, string& codif, bool& ok) const{
        auto it = msgs.find(idm);
        ok = (it != msgs.end()) ;
        if (ok){
            it->second.encriptar(ca,clave,codif);
        }
  }

void CjtMensajes::encriptar(const string& idm, int b, string& codif, bool& ok) const {
        auto it = msgs.find(idm);
        ok = (it != msgs.end()) ;
        if (ok){
            it->second.encriptar(b,codif);
        }
}


/**
 * I/O
 */
void CjtMensajes::read(CjtAlfabetos& ca){
    int P;
    cin >> P; // This P is reading the number of messages possible to store in the map
    while (P != 0){
        string idm;
        cin >> idm;
        Mensaje m;
        m.read();
        msgs[idm] = m;        
        P--;
        ca.inc(m.consultar_alfabeto());
    }
}

void CjtMensajes::print() const{
    int i = 1;
    for (auto it = msgs.begin(); it != msgs.end(); it++){
        cout << i << ". " << it->first << endl;
        it->second.print();
        i++;
    }
}



