#ifndef CLUSTERSERVIDORES_H
#define CLUSTERSERVIDORES_H

#include <iostream>
#include <vector>
#include <memory>
#include "servidor.h"

using namespace std;


class ClusterServidores {
private:
    // Atributos
    vector<shared_ptr<Servidor>> cluster;
    int capacidadMaxima;

public:
    // Constructor por defecto
    ClusterServidores();

    // Constructor parametrizado
    ClusterServidores(const vector<shared_ptr<Servidor>>& cluster, int capacidadMaxima);

    // Getters
    vector<shared_ptr<Servidor>> getCluster() const;
    int getCapacidadMaxima() const;

    // Setters
    void setCluster(const vector<shared_ptr<Servidor>>& cluster);
    void setCapacidadMaxima(int capacidadMaxima);

    // Sobrecarga del operador +=
    ClusterServidores& operator+=(shared_ptr<Servidor> s);

    // Sobrecarga del operador <<
    friend ostream& operator<<(ostream& os, const ClusterServidores& obj);

};

#endif // CLUSTERSERVIDORES_H
