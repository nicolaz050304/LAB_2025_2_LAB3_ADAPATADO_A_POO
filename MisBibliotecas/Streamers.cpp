//
// Created by nicol on 9/10/2025.
//
#include <iostream>
#include <iomanip>
#include <cstring>
#include <fstream>
using namespace std;
#include "Streamers.h"
void imprimirLinea(ofstream &output, int size, char c) {
    for (int i=0;i<size;i++) {
        output << c;
    }
    output << endl;
}

char*Streamers::leerCadena(ifstream&input,char delimit) {
    char *ptr,aux[256];
    input.getline(aux,256,delimit);
    if (input.eof())return nullptr;
    ptr=new char[strlen(aux)+1];
    strcpy(ptr,aux);
    return ptr;
}
Streamers::Streamers() {
    cuenta=nullptr;
    tiempo_total=0;
    promedio_espectadores=0;
    seguidores=0;
    cantidadEnviada=0;
    categoria=nullptr;
}
void Streamers::set_receptor(char*receptor,int pos) {
    if (receptorEnviado[pos])delete receptorEnviado[pos];
    receptorEnviado[pos]=new char[strlen(receptor)+1];
    strcpy(receptorEnviado[pos],receptor);
}
void Streamers::set_texto(char*texto,int pos) {
    if (comentariosEnviado[pos])delete comentariosEnviado[pos];
    comentariosEnviado[pos]=new char[strlen(texto)+1];
    strcpy(comentariosEnviado[pos],texto);
}
void Streamers::set_cantidadEnviada(int cantEnviada) {
    this->cantidadEnviada=cantEnviada;
}
int  Streamers::get_cantidadEnviada()const {
    return this->cantidadEnviada;
}
void Streamers::set_seguidores(long long seguidores) {
    this->seguidores = seguidores;
}
long long Streamers::get_seguidores()const {
    return this->seguidores;
}
void Streamers::set_promedio_espectadores(long long promedio_espectadores) {
    this->promedio_espectadores = promedio_espectadores;
}
long long Streamers::get_promedio_espectadores()const {
    return this->promedio_espectadores;
}
void Streamers::set_tiempo_total(long long tiempo_total) {
    this->tiempo_total = tiempo_total;
}
long long Streamers::get_tiempo_total()const {
    return this->tiempo_total;
}
void Streamers::set_cuenta(char*account) {
    if (cuenta)delete cuenta;
    cuenta=new char[strlen(account)+1];
    strcpy(cuenta,account);
}
void Streamers::get_cuenta(char*account) {
    if (cuenta==nullptr)account[0]=0;
    else strcpy(account,cuenta);
}void Streamers::set_categoria(char*categoria) {
    if (this->categoria)delete this->categoria;
    this->categoria=new char[strlen(categoria)+1];
    strcpy(categoria,this->categoria);
}
void Streamers::get_categoria(char*categoria) {
    if (this->categoria==nullptr)categoria[0]=0;
    else strcpy(this->categoria,categoria);
}
Streamers::~Streamers() {
    delete cuenta;
    delete categoria;
}
void Streamers::leerStreamers(ifstream&input) {
    //xQcOW,6196161750,27716,3246298,QA1080
    cuenta=leerCadena(input,',');
    if (input.eof())return;
    input>>tiempo_total;input.get();
    input>>promedio_espectadores;input.get();
    input>>seguidores;input.get();
    categoria=leerCadena(input,'\n');
}
void Streamers::copia(Streamers&otroStreamers) {
    set_cuenta(otroStreamers.cuenta);
    tiempo_total=otroStreamers.tiempo_total;
    promedio_espectadores=otroStreamers.promedio_espectadores;
    seguidores=otroStreamers.seguidores;
    set_categoria(otroStreamers.categoria);
}
void Streamers::mostrarStreamers(ofstream&output) {
    imprimirLinea(output,120,'=');
    output<<left<<setw(20)<<cuenta<<right<<setw(10)<<tiempo_total<<setw(10)
            <<promedio_espectadores<<setw(10)<<seguidores<<"  "<<left<<setw(20)<<categoria<<endl;
    if (cantidadEnviada>0) {
        imprimirLinea(output,120,'-');
        output<<"Comentarios emitidos: "<<endl;
        imprimirLinea(output,120,'-');
        output<<left<<setw(20)<<"Receptor: "<<setw(20)<<"Texto"<<endl;
        imprimirLinea(output,120,'-');
    }else {
        output<<"NO TIENE COMENTARIOS HECHOS"<<endl;
    }
    for (int i = 0; i < cantidadEnviada; ++i) {
        output<<left<<setw(20)<<receptorEnviado[i]<<left<<setw(55)<<comentariosEnviado[i]<<endl;;
    }
}
