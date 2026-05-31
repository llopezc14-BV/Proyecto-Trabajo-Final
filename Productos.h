#ifndef PRODUCTOS_H_INCLUDED
#define PRODUCTOS_H_INCLUDED

#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
#include <cmath>

using namespace std;

struct Producto {
    int codigo;
    char nombre[50];
    float precio;
    int stock;
    int vendidos;
    bool activo;
};

void registrarProducto();
void listarProductos();
void buscarProductoCodigo();
void buscarProductoNombre();
void actualizarStock();
void modificarPrecio();
void eliminarProducto();

#endif // PRODUCTOS_H_INCLUDED
