
#include "servidorweb.h"

// Constructor por defecto
ServidorWeb::ServidorWeb() : Servidor(), peticionesPorSegundo(1) {

}

// Constructor parametrizado
ServidorWeb::ServidorWeb(const string& direccionIP, int nucleosCPU, int peticionesPorSegundo) : Servidor(direccionIP, nucleosCPU), peticionesPorSegundo(peticionesPorSegundo) {

}

// Getters
int ServidorWeb::getPeticionesPorSegundo() const {
    return peticionesPorSegundo;
}

// Setters
void ServidorWeb::setPeticionesPorSegundo(int peticionesPorSegundo) {
    this->peticionesPorSegundo = peticionesPorSegundo;
}

// Método virtual puro
int ServidorWeb::calcularCargaBase() const {
    return nucleosCPU * peticionesPorSegundo;
}

// Método virtual puro
void ServidorWeb::mostrar(ostream& os) const {
    os << "Informacion del servidor: " << endl;
    os << "IP: " << getDireccionIP() << endl;
    os << "Nucleos CPU: " << getNucleosCPU() << endl;
    os << "Peticiones por segundo: " << getPeticionesPorSegundo() << endl;
}
