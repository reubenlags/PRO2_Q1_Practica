#ifndef _MENSAJE
#define _MENSAJE

#include <string>
// añadir aqui #include's adicionales necesarios para definir la representación 
// de la clase

#include "CjtAlfabetos.hh"
#include "BinTree.hh"

using namespace std;

// -------------------------------------------------------------------------------
// Mensaje
// -------------------------------------------------------------------------------
//
// Es tracta d'un text representat per una string i l'identificador
// de l'alfabet

class Mensaje {
public:

// Constructores

/** 
      Pre: cert
      Post: crea un missatge buit
*/   
  Mensaje();

/**  
      Pre: cert
      Post: crea un missatge amb text s i alfabet buit (Alfabeto())  
*/   
  Mensaje(const string& s);

/** 
      Pre: s està escrit amb l'alfabet a
      Post: crea un missatge amb text s i alfabet a 
*/   
  Mensaje(const string& a, const string& s);

  
// Consultores

/** 
      Pre: <em>cert</em>
      Post: El resultat és l'alfabet del missatge implícit
*/
  string consultar_alfabeto();


// Codif & decodif

/** 
      Pre: l'alfabet del missatge hi és al conjunt d'alfabets ca  i clave està escrit al mateix
      Post: codif és el resultat de codificar el missatge per substitució amb clau clave; l'"alfabetd'interes" de ca passa a ser l'alfabet del 
      missatge implícit
*/ 
  void encriptar(CjtAlfabetos& ca, const string& clave, string& codif) const;

/** 
      Pre: b>0
      Post: codif és el resultat de codificar el missatge per permutació amb mida bloc b
*/ 
  void encriptar(int b, string& codif) const;


/** 
      Pre: l'alfabet del missatge hi és al conjunt ca  i clave està escrit al mateix
      Post: <em>decodif</em> és el resultat de decodificar el p.i. per substitució amb clau <em>clave</em>; el punt d'interes de ca passa a ser l'alfabet del p.i.
*/ 
  void desencriptar(CjtAlfabetos& ca, const string& clave, string& decodif) const;
      
/** 
      Pre: <em>b>0</em>
      Post: <em>decodif</em> és el resultat de decodificar el p.i. per permutació amb mida bloc <em>b</em>
*/ 
  void desencriptar(int b, string& decodif) const;
 
// Entrada/sortida

/** 
      Pre: El canal estàndar d'entrada conté un parell (id alf, missatge), on
           el missatge està format per caracters ASCII
           entre 32 i 126; el p.i. és buit
      Post: El p.i. conté un missatge amb els identificadors i continguts llegits
*/
void read();

/** 
      Pre: <em>cert</em>
      Post: S'ha escrit l'alfabet i el text del p.i.
*/
void print() const;

private:
    // Escribe aquí tu representación de los objetos de la clase y agrega 
    // las cabeceras de métodos privados que puedan serte útiles
    // Solo podéis hacer cambios en esta parte, no se puede hacer NINGUN 
    // CAMBIO en el public:
    /**
     * A string called message, containing the text message that we want to encrypt
     */
    string message;
    /**
     * A string containing the alphabet identifier (id of the alphabet)
     */
    string alf;


      /**
      * Helper functions relevant to Bin Tree
      */

    /**
     * Pre: a string s indexed from ini to fin
     * Post: constructs a tree for the characters s[ini..fin]
     */
    BinTree<char> make_tree(const string& s, int ini, int fin) const{

      if (ini > fin) return BinTree<char>();
      else {
            int mid = ini + (fin - ini) / 2;
            char root = s[mid];
            BinTree<char> left_subtree = make_tree(s,ini,mid-1);
            BinTree<char> right_subtree = make_tree(s,mid+1,fin);
            return BinTree<char>(root,left_subtree,right_subtree);
      }
      

    }
    /**
     * Pre: True
     * Post: Swaps every node value of the binary tree t with its sibling, else,
     * leaves or children nodes are left as is
     */
    BinTree<char> intercambiar(const BinTree<char>& t) const {
      if (t.empty()) return t;
      BinTree<char> l = t.left();
      BinTree<char> r = t.right();
      if (!(l.empty()) && !(r.empty())){
            BinTree<char> new_left = BinTree<char>(r.value(),l.left(),l.right());
            BinTree<char> new_right = BinTree<char>(l.value(),r.left(),r.right());
            return BinTree<char>(t.value(), intercambiar(new_left), intercambiar(new_right));

      }
      else {
            return BinTree<char>(t.value(),intercambiar(l),intercambiar(r));
      }
    }
    /**
     * Pre: A binary tree T 
     * Post: A string res contains the inorder traversal of the bin tree T
     */
    void inorden(const BinTree<char>& t, string& res) const{
      if (!t.empty()){
            inorden(t.left(),res);
            res += t.value();
            inorden(t.right(),res);
      }
    }

};
#endif
