#include "Reportes.h"

void productosMenorStock() {

    Producto p;

    ifstream archivo("productos.dat", ios::binary);

    cout << "\nPRODUCTOS CON MENOR STOCK\n";

    while(archivo.read((char*)&p, sizeof(Producto))) {

        if(p.stock <= 5 && p.activo == true) {

            cout << "\nCodigo: " << p.codigo;
            cout << "\nNombre: " << p.nombre;
            cout << "\nStock: " << p.stock << endl;
        }
    }

    archivo.close();
}

void productosMasVendidos() {

    Producto p;

    ifstream archivo("productos.dat", ios::binary);

    cout << "\nPRODUCTOS MAS VENDIDOS\n";

    while(archivo.read((char*)&p, sizeof(Producto))) {

        cout << "\n========================";
        cout << "\nNombre: " << p.nombre;
        cout << "\nVendidos: " << p.vendidos;
        cout << "\n========================\n";
    }

    archivo.close();
}

void ventasTotalesDia() {

    Venta v;
    int diaBuscar;
    float total = 0;

    ifstream archivo("ventas.dat", ios::binary);

    cout << "\nIngrese dia: ";
    cin >> diaBuscar;

    while(archivo.read((char*)&v, sizeof(Venta))) {

        if(v.dia == diaBuscar) {
            total += v.total;
        }
    }

    cout << "\nVentas del dia: Q" << total << endl;

    archivo.close();
}

void ventasPorMes() {

    Venta v;

    float matrizVentas[12][31] = {0};

    ifstream archivo("ventas.dat", ios::binary);

    while(archivo.read((char*)&v, sizeof(Venta))) {

        matrizVentas[v.mes - 1][v.dia - 1] += v.total;
    }

    cout << "\nVENTAS POR MES\n";

    for(int i = 0; i < 12; i++) {

        float suma = 0;

        for(int j = 0; j < 31; j++) {
            suma += matrizVentas[i][j];
        }

        cout << "Mes " << i + 1 << ": Q" << suma << endl;
    }

    archivo.close();
}

void ordenarPrecioAscendente() {

    Producto productos[100];
    Producto aux;

    int n = 0;

    ifstream archivo("productos.dat", ios::binary);

    while(archivo.read((char*)&productos[n], sizeof(Producto))) {
        n++;
    }

    for(int i = 0; i < n - 1; i++) {

        for(int j = 0; j < n - 1; j++) {

            if(productos[j].precio > productos[j + 1].precio) {

                aux = productos[j];
                productos[j] = productos[j + 1];
                productos[j + 1] = aux;
            }
        }
    }

    cout << "\nPRECIO ASCENDENTE\n";

    for(int i = 0; i < n; i++) {

        cout << productos[i].nombre
             << " - Q"
             << productos[i].precio << endl;
    }

    archivo.close();
}

void ordenarPrecioDescendente() {

    Producto productos[100];

    Producto aux;

    int n = 0;

    ifstream archivo("productos.dat", ios::binary);

    while(archivo.read((char*)&productos[n], sizeof(Producto))) {
        n++;
    }

    for(int i = 0; i < n - 1; i++) {

        for(int j = 0; j < n - 1; j++) {

            if(productos[j].precio < productos[j + 1].precio) {

                aux = productos[j];
                productos[j] = productos[j + 1];
                productos[j + 1] = aux;
            }
        }
    }

    cout << "\nPRECIO DESCENDENTE\n";

    for(int i = 0; i < n; i++) {

        cout << productos[i].nombre
             << " - Q"
             << productos[i].precio << endl;
    }

    archivo.close();
}

void ordenarStockAscendente() {

    Producto productos[100];

    Producto aux;

    int n = 0;

    ifstream archivo("productos.dat", ios::binary);

    while(archivo.read((char*)&productos[n], sizeof(Producto))) {

        n++;
    }

    for(int i = 0; i < n - 1; i++) {

        for(int j = 0; j < n - 1; j++) {

            if(productos[j].stock > productos[j + 1].stock) {

                aux = productos[j];
                productos[j] = productos[j + 1];
                productos[j + 1] = aux;
            }
        }
    }

    cout << "\nSTOCK ASCENDENTE\n";

    for(int i = 0; i < n; i++) {

        cout << productos[i].nombre
             << " - "
             << productos[i].stock << endl;
    }

    archivo.close();
}

void ordenarStockDescendente() {

    Producto productos[100];

    Producto aux;

    int n = 0;

    ifstream archivo("productos.dat", ios::binary);

    while(archivo.read((char*)&productos[n], sizeof(Producto))) {

        n++;
    }

    for(int i = 0; i < n - 1; i++) {

        for(int j = 0; j < n - 1; j++) {

            if(productos[j].stock < productos[j + 1].stock) {

                aux = productos[j];
                productos[j] = productos[j + 1];
                productos[j + 1] = aux;
            }
        }
    }

    cout << "\nSTOCK DESCENDENTE\n";

    for(int i = 0; i < n; i++) {

        cout << productos[i].nombre
             << " - "
             << productos[i].stock << endl;
    }

    archivo.close();
}

void ordenarVendidos() {

    Producto productos[100];

    Producto aux;

    int n = 0;

    ifstream archivo("productos.dat", ios::binary);

    while(archivo.read((char*)&productos[n], sizeof(Producto))) {

        n++;
    }

    for(int i = 0; i < n - 1; i++) {

        for(int j = 0; j < n - 1; j++) {

            if(productos[j].vendidos < productos[j + 1].vendidos) {

                aux = productos[j];
                productos[j] = productos[j + 1];
                productos[j + 1] = aux;
            }
        }
    }

    cout << "\nVENTAS ACUMULADAS\n";

    for(int i = 0; i < n; i++) {

        cout << productos[i].nombre
             << " - "
             << productos[i].vendidos << endl;
    }

    archivo.close();
}

void exportarReporteTXT() {

    Producto p;

    ifstream archivo("productos.dat", ios::binary);

    ofstream reporte("reporte.txt");

    reporte << "REPORTE GENERAL\n\n";

    while(archivo.read((char*)&p, sizeof(Producto))) {

        reporte << "Codigo: " << p.codigo << endl;
        reporte << "Nombre: " << p.nombre << endl;
        reporte << "Precio: Q" << p.precio << endl;
        reporte << "Stock: " << p.stock << endl;
        reporte << "Vendidos: " << p.vendidos << endl;
        reporte << "----------------------\n";
    }

    cout << "\nReporte exportado correctamente\n";

    archivo.close();

    reporte.close();
}

void reiniciarInventario() {

    int opcion;

    cout << "\n1. Confirmar";
    cout << "\n0. Cancelar";
    cout << "\nOpcion: ";

    cin >> opcion;

    if(opcion == 1) {

        Producto p;

        fstream archivo("productos.dat", ios::binary | ios::in | ios::out);

        while(archivo.read((char*)&p, sizeof(Producto))) {

            p.stock = 0;

            p.vendidos = 0;

            archivo.seekp(archivo.tellg() - (long)sizeof(Producto));

            archivo.write((char*)&p, sizeof(Producto));
        }

        cout << "\nInventario reiniciado\n";

        archivo.close();
    }
}

void estadisticasGenerales() {

    Producto p;

    int totalProductos = 0;

    int stockTotal = 0;

    ifstream archivo("productos.dat", ios::binary);

    while(archivo.read((char*)&p, sizeof(Producto))) {

        totalProductos++;

        stockTotal += p.stock;
    }

    cout << "\nESTADISTICAS GENERALES\n";

    cout << "Total productos: " << totalProductos << endl;
    cout << "Stock total: " << stockTotal << endl;

    archivo.close();
}
