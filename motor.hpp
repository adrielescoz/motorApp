class motor {
private:
  bool estado;
  int terminal;
public:
  void ligarMotor();      //metodo para ligar motor
  void desligarMotor();   //metodo para desligar motor
  void setTerminal(int);  //metodo para definir terminal do motor
};