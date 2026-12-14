#ifndef _ALFABETO
#define _ALFABETO
 
#include <string>
#include <iostream>

// añadir aqui #include's adicionales necesarios para definir la representación 
// de la clase
#include <vector>

using namespace std;

// -------------------------------------------------------------------------------
// Alfabeto
// -------------------------------------------------------------------------------
//
// Es tracta d'un subconjunt ordenat de la taula ASCII (32-126)


class Alfabeto {
public:

/** Ctor por defecto
      Pre cert
      Post Crea un alfabet buit
*/
  Alfabeto();

/** 
      Pre a no conté caracters repetits
      Post Crea un alfabet amb els caracters d'a i 0 missatges
*/
  Alfabeto(const string& a);
  
/** 
      Pre cert
      Post El resultat indica si l'alfabet té o no algun missatge  
*/
  bool has_messages() const;


/** Encriptació per substitució
      Pre Tant t com c pertanyen a l'alfabet implícit
      Post retorna el resultat de codificar per substitució el caràcter t amb el caràcter c d'una clau, com a membres 
      de l'alfabet 
*/   
char encriptar(char t, char c) const;
    
/** Desencriptació per substitució
      Pre Tant t com c pertanyen a l'alafabet implícit
      Post retorna el resultat de decodificar per substitució el caràcter t amb el caràcter c d'una clau, com a membres 
      de l'alfabet
*/   
char desencriptar(char t, char c) const;
  
/** 
      Pre cert
      Post el nombre de missatges de l'alfabet s'incrementa en un
*/
void inc();


/** 
      Pre cert
      Post el nombre de missatges de l'alfabet es decrementa en un
*/
void dec();
  
  
// Entrada/sortida

/** Lectura d'un alfabet
    Pre El canal estàndar d'entrada conté un parell (identificador, alfabet), on
         l'alfabet està format per una única línia de caracters ASCII
           entre 32 i 126; l'alafabet és buit
    Post L'alfabet implícit és un alfabet amb l'identificador i contingut llegits

*/
void read();

/** Escriptura d'un alfabet
      Pre cert
      Post S'ha escrit l'alfabet impolícit pel canal estàndar de sortida
*/
void print() const;

private:
    // Escribe aquí tu representación de los objetos de la clase y agrega 
    // las cabeceras de métodos privados que puedan serte útiles
    // Solo podéis hacer cambios en esta parte, no se puede hacer NINGUN 
    // CAMBIO en el public:
    /**
     * A string of characters, in order
     */
    string alfa;
    /**
     * A condition to check if its special or not (if the characters are consecutive as per the ASCII table)
     */
    bool special;
    /** 
     * A count to check how many messages use this Alphabet
     */
    int count; 
    /**
     * Pre: true 
     * Post: special is set as true if and only if each character of alfa is the next
      ASCII character after the previous one; if special is false, pos[c]
      is the position of c in alfa for every character c of alfa, and -1
      for every other character
     */
    void prep();
    /**
     * Pre: character c belonging to the Alfabeto
     * Post: returns the position of c in the Alfabeto
     */
    int position(char c) const;
    /**
     * An array to store the positions of alfa
     */
    vector<int> pos;
};
#endif
