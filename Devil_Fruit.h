//
// Created by Susi on 23/02/2026.
//

#ifndef PUNTEROS_DEVIL_FRUIT_H
#define PUNTEROS_DEVIL_FRUIT_H
#include <string>
#include <iostream>
using namespace std;

class Devil_Fruit {

    private:
    string color;
    string nombre;
    int *poder;
    int *rareza;

    public:
    Devil_Fruit();
    Devil_Fruit(string, string, int, int);

    ~Devil_Fruit();

    void transformar();
    void brillar();

    void setColor(string);
    void setNombre(string);
    void setPoder(int);
    void setRareza(int);

    string getColor();
    string getNombre();
    int getPoder();
    int getRareza();
};


#endif //PUNTEROS_DEVIL_FRUIT_H