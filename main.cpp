#include <iostream>
#include "Devil_Fruit.h"
#include "Fungi.h"
using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {

    Fungi honguito;

    honguito.setColot("amarillo");
    honguito.setGenero("amanita");
    honguito.setMicelios(120);
    honguito.setAltura(50);

    cout << honguito.getGenero() << endl;
    cout << honguito.getMicelios() << endl;
    cout << honguito.getAltura() << endl;
    cout << honguito.getColot() << endl;

    Devil_Fruit gomu;

    gomu.setColor("rojo");
    gomu.setNombre("luffy");
    gomu.setPoder(10);
    gomu.setRareza(50);

    cout << gomu.getRareza() << endl;
    cout << gomu.getPoder() << endl;
    cout << gomu.getNombre() << endl;
    cout << gomu.getColor() << endl;

}