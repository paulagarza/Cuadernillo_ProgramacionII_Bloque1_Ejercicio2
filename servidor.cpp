#include "servidor.h"

// Constructor por defecto
Servidor::Servidor() : direccionIP("199.168.111"), nucleosCPU(1){

}

// Constructor parametrizado
Servidor::Servidor(const string& direccionIP, int nucleosCPU) : direccionIP(direccionIP), nucleosCPU(nucleosCPU) {

}

// Getters
string Servidor::getDireccionIP() const {
    return direccionIP;
}

int Servidor::getNucleosCPU() const {
    return nucleosCPU;
}

// Setters
void Servidor::setDireccionIP(const string& direccionIP) {
    this->direccionIP = direccionIP;
}

void Servidor::setNucleosCPU(int nucleosCPU) {
    this->nucleosCPU = nucleosCPU;
}
