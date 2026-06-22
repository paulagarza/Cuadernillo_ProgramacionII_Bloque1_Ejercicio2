
#include <iostream>
#include "servidor.h"
#include "servidorweb.h"
#include "clusterservidores.h"
#include <stdexcept>

using namespace std;

int main() {
    try {
        vector<shared_ptr<Servidor>> s1;
        vector<shared_ptr<Servidor>> s2;
        // Crear objetos de la clase ServidorWeb
        shared_ptr<Servidor> servidor1 = make_shared<ServidorWeb>("192.168.001", 10, 4);
        shared_ptr<Servidor> servidor2 = make_shared<ServidorWeb>("192.168.002", 20, 10);
        shared_ptr<Servidor> servidor3 = make_shared<ServidorWeb>("192.168.003", 5, 2);
        shared_ptr<Servidor> servidor4 = make_shared<ServidorWeb>("192.168.004", 80, 50);
        shared_ptr<Servidor> servidor5 = make_shared<ServidorWeb>("192.168.005", 10, 10);

        // Crear cluster
        ClusterServidores c1 (s1, 2);
        ClusterServidores c2 (s2, 3);



        // Añadir al cluster los servidores
        cout << "------ Cluster 1 ------" << endl;
        c1 += servidor1;
        c1 += servidor2;
        cout << c1 << endl;

        cout << "------ Cluster 2 ------" << endl;
        c2 += servidor3;
        c2 += servidor4;
        cout << c2 << endl;

        // Capturar excepciones
        try {

            cout << "------ Excepcion de Desbordamiento en el Cluster 2 ------" << endl;
            c2 += servidor2;
            c2 += servidor3;
            c2 += servidor4;
            c2 += servidor5;

            cout << c2 << endl;
        } catch (const exception& e) {
            cout << e.what() << endl;
        }

        // Calcular carga base
        cout << "Calcular carga base: " << servidor1->calcularCargaBase() << endl;

    } catch (const exception& e) {
        cout << e.what() << endl;
    }

    return 0;
}
