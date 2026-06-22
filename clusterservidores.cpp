#include "clusterservidores.h"

// Constructor por defecto
ClusterServidores::ClusterServidores() : capacidadMaxima(2) {

}

// Constructor parametrizado
ClusterServidores::ClusterServidores(const vector<shared_ptr<Servidor>>& cluster, int capacidadMaxima) : cluster(cluster), capacidadMaxima(2) {

}

// Getters
vector<shared_ptr<Servidor>> ClusterServidores::getCluster() const {
    return cluster;
}

int ClusterServidores::getCapacidadMaxima() const {
    return capacidadMaxima;
}

// Setters
void ClusterServidores::setCluster(const vector<shared_ptr<Servidor>>& cluster) {
    this->cluster = cluster;
}

void ClusterServidores::setCapacidadMaxima(int capacidadMaxima) {
    this->capacidadMaxima = capacidadMaxima;
}

// Sobrecarga del operador +=
ClusterServidores& ClusterServidores::operator+=(shared_ptr<Servidor> s) {
    if (cluster.size() >= capacidadMaxima) {
        throw overflow_error("No puede insertarse ningun servidor más al cluster.");
    }
    cluster.push_back(s);
    return *this;
}


// Sobrecarga del operador <<
ostream& operator<<(ostream& os, const ClusterServidores& obj) {
    os << "Informacion del cluster" << endl;
    os << "Capacidad: " << obj.capacidadMaxima << endl;
    os << endl;

    for (const auto& e : obj.cluster) {
        e->mostrar(os);
        os << endl;
    }
    os << "-----------------------" << endl;
    return os;
}






