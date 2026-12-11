//////////////////////////////////////////////////////////////////////////////
// Praktikum Informatik 1 MMXXVI
//////////////////////////////////////////////////////////////////////////////

#include "ListElement.h"

/**
 * @brief Konstruktor, der ein neues Listenelement mit allen Werten erstellt
 *
 * @param pData Ein Objekt der Klasse Student
 * @param pNext Zeiger auf das naechste Listenelement
 * @param pPrevious Zeiger auf das vorherige Listenelement
 */
ListElement::ListElement(Student pData, ListElement* pNext,ListElement* pPrevious):
    data(pData), next(pNext) , previous(pPrevious)
{
}

/**
 * @brief Fuegt ein Objekt der Klasse Student ein
 *
 * @param pData Objekt der Klasse Student
 */
void ListElement::setData(Student pData)
{
    data = pData;
}

/**
 * @brief Fuegt einen Zeiger auf das naechste Listenelement ein
 *
 * @param pNext Zeiger auf das naechste Listenelement
 */
void ListElement::setNext(ListElement* pNext) // Setzt den Zeiger auf das naechste Listenelement.
{
    next = pNext;
}
void ListElement::setPrevious(ListElement* pPrevious){
    previous = pPrevious;
}
/**
 * @brief Gibt ein Objekt der Klasse Student zurueck
 *
 * @return Objekt der Klasse Student
 */
Student ListElement::getData() const
{
    return data;
}

/**
 * @brief Gibt einen Zeiger auf das naechste Listenelement zurueck
 *
 * @return Zeiger auf das naechste Listenelement
 */
ListElement* ListElement::getNext() const
{
    return next;
}
ListElement* ListElement::getPrevious()const
{
    return previous;
}
