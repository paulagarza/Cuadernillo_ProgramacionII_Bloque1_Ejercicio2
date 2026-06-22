#ifndef SERVIDORWEB_H
#define SERVIDORWEB_H

#include "servidor.h"

class ServidorWeb : public Servidor {
private:
    // Atributos
    int peticionesPorSegundo;

public:
    // Constructor por defecto
    ServidorWeb();

    // Constructor parametrizado
    ServidorWeb(const string& direccionIP, int nucleosCPU, int peticionesPorSegundo);

    // Destructor
    ~ServidorWeb() = default;

    // Getters
    int getPeticionesPorSegundo() const;

    // Setters
    void setPeticionesPorSegundo(int peticionesPorSegundo);

    // Método virtual puro
    int calcularCargaBase() const override;

    // Método virtual puro
    void mostrar(ostream& os) const override;

};

#endif // SERVIDORWEB_H
