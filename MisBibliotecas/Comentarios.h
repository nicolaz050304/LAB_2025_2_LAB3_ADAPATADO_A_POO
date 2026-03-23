//
// Created by nicol on 9/10/2025.
//

#ifndef LAB_2025_2_LAB3_ADAPATADO_A_POO_COMENTARIOS_H
#define LAB_2025_2_LAB3_ADAPATADO_A_POO_COMENTARIOS_H


class Comentarios {
    private://ACA VAN LOS ATRIBUTOS
    char*codigo;
    char*texto;
    char*emisor;
    char*receptor;
    public:
    void leerComentario(ifstream&input);

    void mostrarComentario(ofstream &output) const;

    void copia(Comentarios &otroComentario);

    Comentarios(const class Comentarios &otherComentario);

    void operator=(const Comentarios &otherComentario);

    Comentarios();

    ~Comentarios();

    void set_receptor(char *receptor);

    void get_receptor(char *receptor) const;

    void set_emisor(char *emisor);

    void get_emisor(char *emisor) const;

    void set_texto(char *texto);

    void get_texto(char *texto) const;

    void set_codigo(char *codigo);

    void get_codigo(char *codigo) const;

    char *leerCadena(ifstream &input, char delimit);
};


#endif //LAB_2025_2_LAB3_ADAPATADO_A_POO_COMENTARIOS_H