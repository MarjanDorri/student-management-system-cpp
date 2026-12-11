//////////////////////////////////////////////////////////////////////////////
// Praktikum Informatik 1 MMXXVI
//////////////////////////////////////////////////////////////////////////////

#ifndef LIST_ELEMENT_H_
#define LIST_ELEMENT_H_

#include "Student.h"
/**
 * @brief Repraesentiert ein Element einer doppelt verketteten Liste.
 */
class ListElement // class ListElement
{
private: 
    Student data;
    ListElement* next;  // Zeiger auf das naechste Element
    ListElement* previous;  // Zeiger auf das vorherige Listenelement          
    // A ⇄ B ⇄ C

public:
    // funktion Listelement : 
    ListElement(Student pData, ListElement* pNext,ListElement* pPrevious);//Konstruktor bekommt jetzt drei Elemente

    void setData(Student pData);
    void setNext(ListElement* pNext);
/**
 * @brief Setzt den Zeiger auf das vorherige Element.
 * @param pPrevious Zeiger auf das vorherige Element.
 */
    void setPrevious(ListElement* pPrevious); // what I wrote
// Wir definieren Getter-Funktionen, um die Werte der Attribute zu erhalten.  
    Student getData() const;
    ListElement* getNext() const;
/**
 * @brief Gibt den Zeiger auf das vorherige Element zurueck.
 * @return Zeiger auf das vorherige Element.
 */
    ListElement* getPrevious() const; //what I wrote 
};

#endif
