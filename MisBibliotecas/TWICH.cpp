//
// Created by nicol on 9/10/2025.
//
#include <cstring>
#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;
#include "TWICH.h"

TWICH::TWICH() {
    streamers=nullptr;
    comentarios=nullptr;
    cantidadStreamers=0;
    cantidadComentarios=0;
}

TWICH::~TWICH() {
    delete[] streamers;
    delete[] comentarios;
}
void TWICH::leerComentarios(const char*nameArch) {
    ifstream input(nameArch,ios::in);
    if (!input) {
        cout<<"Error opening file!"<<endl;
        exit(1);
    }
    Comentarios buffComentarios[200];
    while (true) {
        buffComentarios[cantidadComentarios].leerComentario(input);
        if (input.eof())break;
        cantidadComentarios++;
    }
    comentarios=new Comentarios[cantidadComentarios];
    for (int i=0;i<cantidadComentarios;i++) {
        comentarios[i]=buffComentarios[i];
    }
}
void TWICH::leerStreamers(const char*nameArch) {
    ifstream input(nameArch,ios::in);
    if (!input) {
        cout<<"No file found"<<endl;
        exit(1);
    }
    Streamers buffStreamers[400];
    while (true) {
        buffStreamers[cantidadStreamers].leerStreamers(input);
        if (input.eof())break;
        cantidadStreamers++;
    }
    streamers = new Streamers[cantidadStreamers];
    for (int i=0;i<cantidadStreamers;i++) {
        streamers[i].copia(buffStreamers[i]);
    }
}

void TWICH::mostrarStreamer(const char *nameArch) const{
    ofstream output(nameArch,ios::out);
    if (!output) {
        cout<<"No file found"<<endl;
        exit(1);
    }
    for (int i=0;i<cantidadStreamers;i++) {
        streamers[i].mostrarStreamers(output);
    }
    //cout<<cantidadStreamers<<endl;

}
void TWICH::mostrarComentarios(const char *nameArch) const{
    ofstream output(nameArch,ios::out);
    if (!output) {
        cout<<"No file found"<<endl;
        exit(1);
    }
    //cout<<cantidadComentarios<<endl;
    for (int i=0;i<cantidadComentarios;i++) {
        comentarios[i].mostrarComentario(output);
    }
    //cout<<cantidadStreamers<<endl;
}

void TWICH::buscarStreamer(char*emisor,char*texto,char*receptor) {
    int cantEnviada;
    for (int i = 0; i < cantidadStreamers; ++i) {
        char buffEmisor[20];
        streamers[i].get_cuenta(buffEmisor);
        if (strcmp(emisor,buffEmisor)==0) {
            cantEnviada=streamers[i].get_cantidadEnviada();
            streamers[i].set_texto(texto,cantEnviada);
            streamers[i].set_receptor(receptor,cantEnviada);
            streamers[i].set_cantidadEnviada(cantEnviada+1);
        }
    }
}
void TWICH::procesarComentarios() {
    char bufferEmisor[20],buffComentario[100],buffReceptor[20];
    for (int i=0;i<cantidadComentarios;i++) {
        comentarios[i].get_emisor(bufferEmisor);
        comentarios[i].get_texto(buffComentario);
        comentarios[i].get_receptor(buffReceptor);


        buscarStreamer(bufferEmisor,buffComentario,buffReceptor);
    }
}


