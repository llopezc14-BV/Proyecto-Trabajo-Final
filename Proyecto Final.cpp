#include <iostream>
#include "Productos.h"
#include "Ventas.h"
#include "Reportes.h"

using namespace std;

int main() {

    int opcion;

    do {

        cout << "\n========== SISTEMA DE TIENDA ==========";

        cout << "\n1. Registrar Producto";
        cout << "\n2. Listar Productos";
        cout << "\n3. Buscar Producto por Codigo";
        cout << "\n4. Buscar Producto por Nombre";
        cout << "\n5. Actualizar Stock";
        cout << "\n6. Modificar Precio";
        cout << "\n7. Eliminar Producto";
        cout << "\n8. Crear Venta";
        cout << "\n9. Productos con Menor Stock";
        cout << "\n10. Productos Mas Vendidos";
        cout << "\n11. Ventas Totales del Dia";
        cout << "\n12. Ventas por Mes";
        cout << "\n13. Ordenar Precio Ascendente";
        cout << "\n14. Ordenar Precio Descendente";
        cout << "\n15. Ordenar Stock Ascendente";
        cout << "\n16. Ordenar Stock Descendente";
        cout << "\n17. Ordenar por Ventas";
        cout << "\n18. Exportar Reporte TXT";
        cout << "\n19. Reiniciar Inventario";
        cout << "\n20. Estadisticas Generales";
        cout << "\n0. Salir";

        cout << "\n\nSeleccione opcion: ";
        cin >> opcion;

        switch(opcion) {

            case 1:
                registrarProducto();
                break;

            case 2:
                listarProductos();
                break;

            case 3:
                buscarProductoCodigo();
                break;

            case 4:
                buscarProductoNombre();
                break;

            case 5:
                actualizarStock();
                break;

            case 6:
                modificarPrecio();
                break;

            case 7:
                eliminarProducto();
                break;

            case 8:
                crearVenta();
                break;

            case 9:
                productosMenorStock();
                break;

            case 10:
                productosMasVendidos();
                break;

            case 11:
                ventasTotalesDia();
                break;

            case 12:
                ventasPorMes();
                break;

            case 13:
                ordenarPrecioAscendente();
                break;

            case 14:
                ordenarPrecioDescendente();
                break;

            case 15:
                ordenarStockAscendente();
                break;

            case 16:
                ordenarStockDescendente();
                break;

            case 17:
                ordenarVendidos();
                break;

            case 18:
                exportarReporteTXT();
                break;

            case 19:
                reiniciarInventario();
                break;

            case 20:
                estadisticasGenerales();
                break;

            case 0:
                cout << "\nPrograma finalizado\n";
                break;

            default:
                cout << "\nOpcion invalida\n";
                break;
        }

    } while(opcion != 0);

    cout << "\nCreado por: Lisbeth Vanesa Lopez Catalan" << endl;

    system("pause");
    return 0;
}
