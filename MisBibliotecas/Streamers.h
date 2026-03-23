//
// Created by nicol on 9/10/2025.
//

#ifndef LAB_2025_2_LAB3_ADAPATADO_A_POO_STREAMERS_H
#define LAB_2025_2_LAB3_ADAPATADO_A_POO_STREAMERS_H


class Streamers {
    private:
    char*cuenta;
    long long tiempo_total;
    long long promedio_espectadores;
    long long seguidores;
    char*categoria;
    char*comentariosEnviado[100]{};
    char*receptorEnviado[100];
    int cantidadEnviada;
    public:
    char *leerCadena(ifstream &input, char delimit);

    Streamers();

    void set_receptor(char *receptor, int pos);

    void set_texto(char *texto, int pos);

    void set_cantidadEnviada(int cantEnviada);

    int get_cantidadEnviada() const;

    void set_seguidores(long long seguidores);

    long long get_seguidores() const;

    void set_promedio_espectadores(long long promedio_espectadores);

    long long get_promedio_espectadores() const;

    void set_tiempo_total(long long tiempo_total);

    long long get_tiempo_total() const;

    void set_cuenta(char *account);

    void get_cuenta(char *account);

    void set_categoria(char *categoria);

    void get_categoria(char *categoria);

    ~Streamers();

    void leerStreamers(ifstream &input);

    void copia(Streamers &otroStreamers);

    void mostrarStreamers(ofstream &output);
};



#endif //LAB_2025_2_LAB3_ADAPATADO_A_POO_STREAMERS_H
