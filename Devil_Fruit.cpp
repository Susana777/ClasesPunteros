//
// Created by Susi on 23/02/2026.
//

#include "Devil_Fruit.h"
#include <iostream>
#include <string>
using namespace std;

Devil_Fruit::Devil_Fruit() {

    color = "azul";
    nombre = "gomu gomu";
    this -> poder = new int[5];
    this -> rareza = new int[5];

}

Devil_Fruit::Devil_Fruit(string color, string nombre, int poder, int rareza) {

    this -> color = color;
    this -> nombre = nombre;
    this -> rareza = new int[rareza];
    this -> poder = new int[poder];
}

Devil_Fruit::~Devil_Fruit() {
    delete this->poder;
    poder = nullptr;
    delete this->rareza;
    rareza = nullptr;
}

void Devil_Fruit::transformar() {

    cout<<nombre<<endl;
}

void Devil_Fruit::brillar() {

    cout<<"blow"<<endl;
}

void Devil_Fruit::setColor(string color) {
    this -> color = color;
}

void Devil_Fruit::setNombre(string nombre) {
    this -> nombre = nombre;
}

void Devil_Fruit::setPoder(int _poder) {
    *poder = _poder;
}

void Devil_Fruit::setRareza(int _rareza) {
    *rareza = _rareza;
}

string Devil_Fruit::getColor() {
    return color;
}

string Devil_Fruit::getNombre() {
    return nombre;
}

int Devil_Fruit::getPoder() {
    return *poder;
}

int Devil_Fruit::getRareza() {
    return *rareza;
}
