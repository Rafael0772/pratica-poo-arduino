class motor{

private:

    bool estado; // determina se o motor está ligado ou desligado
    int terminal; // terminal onde o motor está conectado

public:

    void ligarMotor(); // método para ligar motor
    void desligarMotor(); // método para desligar motor
    void setTerminal(int); // método para definir terminal
};