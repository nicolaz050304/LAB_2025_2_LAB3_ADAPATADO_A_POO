//
// Created by nicol on 9/10/2025.
//

#ifndef LAB_2025_2_LAB3_ADAPATADO_A_POO_TWICH_H
#define LAB_2025_2_LAB3_ADAPATADO_A_POO_TWICH_H


#include "Comentarios.h"
#include "Streamers.h"
class TWICH {
    private:
    Streamers *streamers;
    int cantidadStreamers;
    Comentarios *comentarios;
    int cantidadComentarios;

    public:
    TWICH();
    ~TWICH();

    void leerComentarios(const char *nameArch);
    void leerStreamers(const char*nameArch);
    void mostrarStreamer(const char*nameArch) const;
    void mostrarComentarios(const char *nameArch) const;

    void buscarStreamer(char*emisor,char*texto,char*receptor);

    void procesarComentarios();
};

#endif //LAB_2025_2_LAB3_ADAPATADO_A_POO_TWICH_H