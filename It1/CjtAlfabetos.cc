#include "CjtAlfabetos.hh"
using namespace std;

/**
 * Constructors:
 */

CjtAlfabetos::CjtAlfabetos(){
    interes = cjt.end();
}

CjtAlfabetos::CjtAlfabetos(const CjtAlfabetos& ca){
    cjt = ca.cjt;
    interes = cjt.end();
}

CjtAlfabetos::~CjtAlfabetos(){

}

CjtAlfabetos& CjtAlfabetos::operator=(const CjtAlfabetos& ca){
    if (this != &ca){
        cjt = ca.cjt;
        interes = cjt.end();
    }
    return *this;
}

/**
 * Consultors:
 */

int CjtAlfabetos::size() const {
    return cjt.size();
}

bool CjtAlfabetos::exists(const string &p) const{
    return cjt.find(p) != cjt.end();// the iterator pointing to p isnt at the end 

}

/**
 * Encryption and Decryption
 */
char CjtAlfabetos::encriptar(char t, char c) const{
    return interes->second.encriptar(t,c);
}

char CjtAlfabetos::desencriptar(char t, char c) const{
    return interes->second.desencriptar(t,c);
}


/**
 * Modificadores:
 */


bool CjtAlfabetos::add(const string &p, const string& alf){
    auto it = cjt.find(p);
    if (it != cjt.end()){
        return true;
    }
    else {
        cjt[p] = alf;
        return false;
    }
}

void CjtAlfabetos::erase(const string &p, bool& hi_es, bool& te_missatges){
   auto it = cjt.find(p);
   if (it != cjt.end()){
        hi_es = true;
   }
   else hi_es = false;
   te_missatges = false;
   if (hi_es){
        te_missatges = it->second.has_messages();
        if (!te_missatges){
            if (it == interes){
                interes = cjt.end();
            }
            cjt.erase(it);
        }
   }

}

void CjtAlfabetos::inc(const string& alf){
    cjt.find(alf)->second.inc();
}

void CjtAlfabetos::dec(const string& alf){
    cjt.find(alf)->second.dec();
}

void CjtAlfabetos::set_alf(const string& alf){
    interes = cjt.find(alf);
}


/**
 * I/O
 */

void CjtAlfabetos::read(){
    int P;
    cin >> P;
    while (P != 0){
        string id;
        cin >> id;
        Alfabeto a;
        a.read();
        cjt[id] = a;
        P--;
    }
}

void CjtAlfabetos::print() const{
    int i = 1;
    for (auto it = cjt.begin(); it != cjt.end(); it++){
        cout << i << ". " << it->first << endl;
        it->second.print();
        i++;
    }
}


