//
// Created by nicol on 9/10/2025.
//
#include <iostream>
#include <fstream>
#include <iomanip>
#include <cstring>
using namespace std;
#include "Comentarios.h"
Comentarios::Comentarios() {
    codigo=nullptr;
    texto=nullptr;
    emisor=nullptr;
    receptor=nullptr;
}
Comentarios::~Comentarios() {
    delete codigo;
    delete texto;
    delete emisor;
    delete receptor;
}
void Comentarios::set_receptor(char*receptor) {
    if (this->receptor)delete this->receptor;
    this->receptor = new char[strlen(receptor) + 1];
    strcpy(this->receptor, receptor);
}
void Comentarios::get_receptor(char*receptor)const {
    if (this->receptor==nullptr)receptor[0]=0;
    else strcpy(receptor, this->receptor);
}
void Comentarios::set_emisor(char*emisor) {
    if (this->emisor)delete this->emisor;
    this->emisor = new char[strlen(emisor) + 1];
    strcpy(this->emisor, emisor);
}
void Comentarios::get_emisor(char*emisor)const {
    if (this->emisor==nullptr)emisor[0]=0;
    else strcpy(emisor, this->emisor);
}
void Comentarios::set_texto(char*texto) {
    if (this->texto)delete this->texto;
    this->texto = new char[strlen(texto) + 1];
    strcpy(this->texto, texto);
}
void Comentarios::get_texto(char*texto)const {
    if (this->texto==nullptr)texto[0]=0;
    else strcpy(texto, this->texto);
}
void Comentarios::set_codigo(char*codigo) {
    if (this->codigo)delete this->codigo;
    this->codigo = new char[strlen(codigo) + 1];
    strcpy(this->codigo, codigo);
}
void Comentarios::get_codigo(char*codigo)const {
    if (this->codigo==nullptr)codigo[0]=0;
    else strcpy(codigo, this->codigo);
}
char*Comentarios::leerCadena(ifstream&input,char delimit) {
    char*ptr,aux[256];
    input.getline(aux,256,delimit);
    if (input.eof())return nullptr;
    ptr=new char[strlen(aux)+1];
    strcpy(ptr,aux);
    return ptr;
}
void Comentarios::leerComentario(ifstream&input) {
    codigo=leerCadena(input,',');
    if (input.eof()) return;
    texto=leerCadena(input,'[');
    emisor=leerCadena(input,' ');
    receptor=leerCadena(input,']');input.get();
}
void Comentarios::mostrarComentario(ofstream&output)const{
    output<<left<<setw(10)<<codigo<<setw(80)<<texto<<setw(20)<<emisor<<setw(20)<<receptor<<endl;;
}
void Comentarios::copia(Comentarios&otroComentario){
    set_codigo(otroComentario.codigo);
    set_receptor(otroComentario.receptor);
    set_texto(otroComentario.texto);
    set_emisor(otroComentario.emisor);
    set_receptor(otroComentario.receptor);
}
Comentarios::Comentarios(const class Comentarios& otherComentario) {
    codigo=emisor=receptor=texto=nullptr;
    *this=otherComentario;
}
void Comentarios::operator=(const Comentarios& otherComentario) {
    char comentario[100];
    otherComentario.get_texto(comentario);
    set_texto(comentario);
    set_codigo(otherComentario.codigo);
    set_receptor(otherComentario.receptor);
    set_emisor(otherComentario.emisor);

}