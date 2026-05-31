#include "Ventas.h"

void crearVenta() {

    Venta v;
    Producto p;
    int codigo;
    int cantidad;
    int opcion;

    float subtotalGeneral = 0;
    int totalArticulos = 0;

    fstream archivoProductos("productos.dat", ios::binary | ios::in | ios::out);
    ofstream archivoVentas("ventas.dat", ios::binary | ios::app);

    try {

        cout << "\nNumero de venta: ";
        cin >> v.numeroVenta;

        cout << "Dia: ";
        cin >> v.dia;

        if(v.dia < 1 || v.dia > 31) {

            cout << "\nDia invalido\n";
            return;
}

        cout << "Mes: ";
        cin >> v.mes;

        if(v.mes < 1 || v.mes > 12) {

            cout << "\nMes invalido\n";
            return;
}

        do {

            cout << "\nCodigo producto: ";
            cin >> codigo;

            archivoProductos.clear();
            archivoProductos.seekg(0);

            bool encontrado = false;

            while(archivoProductos.read((char*)&p, sizeof(Producto))) {

                if(p.codigo == codigo && p.activo == true) {

                    encontrado = true;

                    cout << "Cantidad: ";
                    cin >> cantidad;

                    if(cantidad <= 0) {

                        cout << "\nCantidad invalida\n";
                        continue;
}

                    if(cantidad <= p.stock) {

                        float subtotal = cantidad * p.precio;

                        subtotalGeneral += subtotal;
                        totalArticulos += cantidad;

                        p.stock -= cantidad;
                        p.vendidos += cantidad;

                        archivoProductos.seekp(archivoProductos.tellg() - (long)sizeof(Producto));
                        archivoProductos.write((char*)&p, sizeof(Producto));

                        cout << "Producto agregado\n";
                    }
                    else {
                        cout << "Stock insuficiente\n";
                    }
                }
            }

            if(!encontrado) {
                cout << "Producto no encontrado\n";
            }

            cout << "\n1. Agregar otro producto";
            cout << "\n0. Finalizar venta";
            cout << "\nOpcion: ";
            cin >> opcion;

        } while(opcion != 0);

        v.subtotal = subtotalGeneral;

        v.iva = subtotalGeneral * 0.12;

        v.descuento = 0;

        if(subtotalGeneral > 500) {
            v.descuento += subtotalGeneral * 0.05;
        }

        if(totalArticulos % 5 == 0) {
            v.descuento += 25;
        }

        v.total = subtotalGeneral + v.iva - v.descuento;

        v.total = round(v.total * 100) / 100;

        v.cantidadArticulos = totalArticulos;

        archivoVentas.write((char*)&v, sizeof(Venta));

        cout << "\nSubtotal: Q" << v.subtotal;
        cout << "\nIVA: Q" << v.iva;
        cout << "\nDescuento: Q" << v.descuento;
        cout << "\nTotal: Q" << fixed << setprecision(2) << v.total;

        archivoVentas.close();
        archivoProductos.close();

    }
    catch(exception &e) {
        cout << "\nError en la venta\n";
    }
}
