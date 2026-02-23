//
// Created by Susi on 23/02/2026.
//

#ifndef PUNTEROS_FUNGI_H
#define PUNTEROS_FUNGI_H
#include <string>
#include <iostream>
using namespace std;


class Fungi {

    private:
    string color;
    string genero;
    int* micelios;
    int* altura;

    public:
    Fungi();
    Fungi(string, string, int, int);

    ~Fungi();

    void comunicar();
    void esporas();

    void setColot(string);
    void setGenero(string);
    void setMicelios(int);
    void setAltura(int);

    string getColot();
    string getGenero();
    int getMicelios();
    int getAltura();
};


#endif //PUNTEROS_FUNGI_H