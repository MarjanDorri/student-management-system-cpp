//////////////////////////////////////////////////////////////////////////////
// Praktikum Informatik 1 MMXXVI
//////////////////////////////////////////////////////////////////////////////

#ifndef LIST_H_
#define LIST_H_

#include <iostream>

#include "ListElement.h"
#include "Student.h"
/**
 * @brief Verwaltet eine doppelt verkettete Liste.
 */
class List
{
private:
    ListElement* front;                                         // Zeiger auf das erste Listenelement
    ListElement* back;                                          // Zeiger auf das letzte Listenelement

public:
    List();                                                     // Konstruktor mit Zeigerinitialisierung
    void pushBack(Student pData);
    void popFront();
    bool empty() const;
    Student dataFront() const;
    void printForward() const;
/**
 * @brief Gibt die Liste in umgekehrter Reihenfolge aus.
 */
    void printBackward() const; // Gibt die Liste von hinten nach vorne aus. // What I wrote for Aufgabe 2
/**
 * @brief Entfernt einen Studenten aus der Liste.
 * @param studentId Die Matrikelnummer des Studenten.
 * @return true, wenn der Student entfernt wurde, sonst false.
 */
    bool remove(unsigned int studentId) ; // Entfernt einen Studenten anhand der Matrikelnummer. //what I wrote for Aufgabe 3
/**
 * @brief Fuegt einen Studenten am Anfang der Liste ein.
 * @param pData Die Daten des Studenten.
 */
    void pushFront(Student pData); // Fuegt einen Studenten am Anfang der Liste hinzu.     //what I wrote for Aufgabe 4 
    
}; 

#endif /*LIST_H_*/
