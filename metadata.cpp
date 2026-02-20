#include <iostream>

#include <cstdlib>

using namespace std;

int main(){

    string imagen;

    cout << "Ingrese el nombre de la imagen: ";
    cin >> imagen;

    string comando = "exiftool " + imagen + " > reporte_metadata.txt";
    system(comando.c_str());

    cout << "Analisis completado. Revisa reporte_metadata.txt" << endl;
    

    return 0;




}