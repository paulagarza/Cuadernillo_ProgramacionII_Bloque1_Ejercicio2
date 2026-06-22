#ifndef SERVIDOR_H
#define SERVIDOR_H

#include <iostream>
using namespace std;

class Servidor {
protected:
    // Atributos
    string direccionIP;
    int nucleosCPU;

public:
    // Constructor por defecto
    Servidor();

    // Constructor parametrizado
    Servidor(const string& direccionIP, int nucleosCPU);

    // Destructor
    virtual ~Servidor() = default;

    // Getters
    string getDireccionIP() const;
    int getNucleosCPU() const;

    // Setters
    void setDireccionIP(const string& direccionIP);
    void setNucleosCPU(int nucleosCPU);

    // Método virtual puro
    virtual int calcularCargaBase() const = 0;

    // Método virtual puro
    virtual void mostrar(ostream& os) const = 0;


};

#endif // SERVIDOR_H
