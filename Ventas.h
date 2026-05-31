#ifndef VENTAS_H_INCLUDED
#define VENTAS_H_INCLUDED

#include "Productos.h"

struct DetalleVenta {
    int codigoProducto;
    int cantidad;
    float subtotal;
};

struct Venta {
    int numeroVenta;
    int dia;
    int mes;
    int cantidadArticulos;
    float subtotal;
    float iva;
    float descuento;
    float total;
};

void crearVenta();

#endif // VENTAS_H_INCLUDED
