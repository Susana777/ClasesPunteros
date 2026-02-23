//
// Created by Susi on 23/02/2026.
//

#include "Fungi.h"
#include <iostream>
#include <string>
using namespace std;

Fungi::Fungi() {

    color = "rojo";
    genero = "agaricus";
    this -> micelios = new int[100];
    this -> altura = new int[15];
}

Fungi::Fungi(string color, string genero, int micelios, int altura) {

    this -> color = color;
    this -> genero = genero;
    this -> micelios = new int[micelios];
    this -> altura = new int[altura];
}

Fungi::~Fungi() {

    delete [] this -> micelios;
    micelios = nullptr;
    delete [] this -> altura;
    altura = nullptr;
}

void Fungi::comunicar() {

    cout<<"iniciando proceso de comunicacion micelica"<<endl;
}

void Fungi::esporas() {

    cout<<"soltando esporas"<<endl;
}

void Fungi::setColot(string color) {
    this -> color = color;
}

void Fungi::setGenero(string genero) {
    this -> genero = genero;
}

void Fungi::setMicelios(int _micelios) {
    *micelios = _micelios;
}

void Fungi::setAltura(int _altura) {
    *altura = _altura;
}

string Fungi::getColot() {
    return color;
}

string Fungi::getGenero() {
    return genero;
}

int Fungi::getMicelios() {
    return *micelios;
}

int Fungi::getAltura() {
    return *altura;
}