#include "Productos.h"
#include <cstring>

void registrarProducto() {

    Producto p;

    ofstream archivo("productos.dat", ios::binary | ios::app);

    try {

        cout << "\nCodigo: ";
        cin >> p.codigo;

        cin.ignore();

        cout << "Nombre: ";
        cin.getline(p.nombre, 50);

        cout << "Precio: ";
        cin >> p.precio;

        if(p.precio <= 0) {

            cout << "\nEl precio debe ser mayor que 0\n";
            return;
}

        cout << "Stock: ";
        cin >> p.stock;

        if(p.stock < 0) {

            cout << "\nEl stock no puede ser negativo\n";
            return;
}

        p.vendidos = 0;
        p.activo = true;

        archivo.write((char*)&p, sizeof(Producto));

        archivo.close();

        cout << "\nProducto registrado correctamente\n";

    }
    catch(exception &e) {
        cout << "Error al registrar producto\n";
    }
}

void listarProductos() {

    Producto p;

    ifstream archivo("productos.dat", ios::binary);

    cout << "\nLISTA DE PRODUCTOS\n";

    while(archivo.read((char*)&p, sizeof(Producto))) {

        if(p.activo == true) {

            cout << "\nCodigo: " << p.codigo;
            cout << "\nNombre: " << p.nombre;
            cout << "\nPrecio: Q" << p.precio;
            cout << "\nStock: " << p.stock;
            cout << "\nVendidos: " << p.vendidos;
            cout << "\n-------------------------\n";
        }
    }

    archivo.close();
}

void buscarProductoCodigo() {

    Producto p;
    int codigo;
    bool encontrado = false;

    ifstream archivo("productos.dat", ios::binary);

    cout << "\nIngrese codigo a buscar: ";
    cin >> codigo;

    while(archivo.read((char*)&p, sizeof(Producto))) {

        if(p.codigo == codigo && p.activo == true) {

            encontrado = true;

            cout << "\nProducto encontrado\n";
            cout << "Nombre: " << p.nombre << endl;
            cout << "Precio: " << p.precio << endl;
            cout << "Stock: " << p.stock << endl;
        }
    }

    if(!encontrado) {
        cout << "\nProducto no encontrado\n";
    }

    archivo.close();
}

void buscarProductoNombre() {

    Producto p;
    char nombreBuscar[50];
    bool encontrado = false;

    ifstream archivo("productos.dat", ios::binary);

    cin.ignore();

    cout << "\nIngrese nombre: ";
    cin.getline(nombreBuscar, 50);

    while(archivo.read((char*)&p, sizeof(Producto))) {

            if(strcmp(p.nombre, nombreBuscar) == 0 && p.activo == true) {

            encontrado = true;

            cout << "\nProducto encontrado\n";
            cout << "Codigo: " << p.codigo << endl;
            cout << "Precio: " << p.precio << endl;
            cout << "Stock: " << p.stock << endl;
        }
    }

    if(!encontrado) {
        cout << "\nProducto no encontrado\n";
    }

    archivo.close();
}

void actualizarStock() {

    Producto p;
    int codigo;

    fstream archivo("productos.dat", ios::binary | ios::in | ios::out);

    cout << "\nCodigo del producto: ";
    cin >> codigo;

    while(archivo.read((char*)&p, sizeof(Producto))) {

        if(p.codigo == codigo) {

            cout << "Nuevo stock: ";
            cin >> p.stock;

            archivo.seekp(archivo.tellg() - (long)sizeof(Producto));
            archivo.write((char*)&p, sizeof(Producto));

            cout << "\nStock actualizado\n";
            break;
        }
    }

    archivo.close();
}

void modificarPrecio() {

    Producto p;
    int codigo;

    fstream archivo("productos.dat", ios::binary | ios::in | ios::out);

    cout << "\nCodigo del producto: ";
    cin >> codigo;

    while(archivo.read((char*)&p, sizeof(Producto))) {

        if(p.codigo == codigo) {

            cout << "Nuevo precio: ";
            cin >> p.precio;

            archivo.seekp(archivo.tellg() - (long)sizeof(Producto));
            archivo.write((char*)&p, sizeof(Producto));

            cout << "\nPrecio actualizado\n";
            break;
        }
    }

    archivo.close();
}

void eliminarProducto() {

    Producto p;
    int codigo;

    fstream archivo("productos.dat", ios::binary | ios::in | ios::out);

    cout << "\nCodigo del producto: ";
    cin >> codigo;

    while(archivo.read((char*)&p, sizeof(Producto))) {

        if(p.codigo == codigo) {

            p.activo = false;

            archivo.seekp(archivo.tellg() - (long)sizeof(Producto));
            archivo.write((char*)&p, sizeof(Producto));

            cout << "\nProducto desactivado\n";
            break;
        }
    }

    archivo.close();
}
