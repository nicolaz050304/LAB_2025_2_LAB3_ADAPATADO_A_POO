#include <iostream>
using namespace std;
#include "MisBibliotecas/TWICH.h"
int main() {
    TWICH twich;
    twich.leerStreamers("streamers.csv");
    twich.mostrarStreamer("ReportePruebaStreamers.txt");
    twich.leerComentarios("comentarios.csv");
    twich.mostrarComentarios("ReporteDeComentarios.txt");
    twich.procesarComentarios();
    twich.mostrarStreamer("ReporteProcesado.txt");

    //hh:mm:ss
    int hh=12;
    int mm=10;
    int ss=2;
    int segundos=hh*3600+mm*60+ss;
    cout<<segundos<<endl;
    int hh_i=segundos/3600;
    int mm_i=(segundos%3600)/60;
    int ss_i=segundos%60;
    cout<<hh_i<<":"<<mm_i<<":"<<ss_i<<endl;
    return 0;
}