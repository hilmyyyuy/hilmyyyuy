struct Kerucut {
    float jariJari;
    float tinggi;
    float garisPelukis;

    float volume() {
        return (3.14 * jariJari * jariJari * tinggi) / 3;
    }

    float luasPermukaan() {
        return 3.14 * jariJari * (jariJari + garisPelukis);
    }
}
