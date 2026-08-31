//Asignamos los pines para LEDs y Botones, por agrupación
int leds[] = {9, 11, 13};
int buttons[] = {3, 5, 7};
//Mapping botón-LED
int buttonLED[] = {2, 1, 0};
//LED encendido
int LedOn;

//Definimos pines de entrada, salida y la establecemos la función de random
void setup() {

  for (int i = 0; i < 3; i++) { //Se repite el código con valores distintos cada vez
    pinMode(leds[i], OUTPUT);
    pinMode(buttons[i], INPUT_PULLUP);
  }

// Asignamos un semilla aleatoria para la función random
   randomSeed(analogRead(A0));

  LedOn = random(0, 3);
  digitalWrite(leds[LedOn], HIGH);
}

//Los pines encendidos aleatoriamente se mantendrán así hasta presionar su botón
void loop() {

  for (int i = 0; i < 3; i++) { //Se repite el código con valores distintos cada vez

    if (digitalRead(buttons[i]) == LOW) {

      if (LedOn == buttonLED[i]) {

        digitalWrite(leds[LedOn], LOW);

        LedOn = random(0, 3);

        digitalWrite(leds[LedOn], HIGH);

        delay(300); //Delay para evitar multiples inputs x acción
      }
    }
  }
}

