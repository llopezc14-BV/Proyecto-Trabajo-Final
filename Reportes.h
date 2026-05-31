#ifndef REPORTES_H_INCLUDED
#define REPORTES_H_INCLUDED

#include <iostream>
#include <fstream>
#include <iomanip>

#include "Productos.h"
#include "Ventas.h"

using namespace std;

void productosMenorStock();
void productosMasVendidos();
void ventasTotalesDia();
void ventasPorMes();
void ordenarPrecioAscendente();
void ordenarPrecioDescendente();
void ordenarStockAscendente();
void ordenarStockDescendente();
void ordenarVendidos();
void exportarReporteTXT();
void reiniciarInventario();
void estadisticasGenerales();

#endif // REPORTES_H_INCLUDED
