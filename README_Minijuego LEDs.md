![header](https://64.media.tumblr.com/e8434b3cba99c2c802cfa500e40ff029/56878bd0aea7b65b-7a/s2048x3072/5d39aa577832862179fa27d9f51293978de57561.pnj)

# Minijuego: Apagar luces aleatorias


![divider](https://64.media.tumblr.com/bc527872e6750c852019b484b0264348/e5b040acfa1cc2cc-99/s2048x3072/fd52a70542382bc7487a449eb8fd32b3df09abf6.pnj)

## Introducción
- Este proyecto muestra una manera de realizar un minijuego donde las luces LED se encenderán de manera aleatoria y no se apagarán hasta que el jugador presione el botón correspondiente. Esto en un ciclo de manera indefinida.

- Con este circuito podrás reforzar tanto conocimientos básicos de Arduino como temas de dificultad intermedia (especialmente en el código) mientras haces algo divertido para poder matar el tiempo un rato, ya que profundiza el aprendizaje del uso de entradas y salidas digitales, así como el agrupamiento de datos en el código realizado.

- A lo largo de esta actividad explicaremos el proceso utilizado para desarrollar el sistema; desde la elaboración del circuito hasta su código y el cómo se relacionan.


![divider](https://64.media.tumblr.com/bc527872e6750c852019b484b0264348/e5b040acfa1cc2cc-99/s2048x3072/fd52a70542382bc7487a449eb8fd32b3df09abf6.pnj)
## Materiales
- Se necesitan los siguientes materiales para llevar acabo este proyecto:

    - Arduino UNO
    - Cables (Jumpers)
    - LEDs
    - Botones o Pulsadores
    - Resistores (180 Ohms recomendados)
    - Protoboard


![divider](https://64.media.tumblr.com/bc527872e6750c852019b484b0264348/e5b040acfa1cc2cc-99/s2048x3072/fd52a70542382bc7487a449eb8fd32b3df09abf6.pnj)
## Circuito y Conexiones
Figura 1

Diagrama del circuito y conexiones.


![TinkerCAD](https://media.discordapp.net/attachments/1503185091583545355/1543827530144940032/image.png?ex=6a9648ee&is=6a94f76e&hm=031127cbb813bfeb168d3fd940d16df9a8bb1e13ac8ebc85b119bd903f2c7a16&=&format=webp&quality=lossless&width=1024&height=680)

- Empezamos conectando los LEDs a pines digitales, esto para darles energía y poder programarlos, designándolos como outputs, en medio de dicha conexión se agrega una resistencia (preferentemente de 180 Ohms) para regular la corriente eléctrica que pasa a través de ellos evitando daños o un mal funcionamiento. Esta resistencia está conectada al ánodo (alambre más largo del LED), mientras que el cátodo (alambre más corto) está conectado a ground (energía negativa), cerrando así el circuito.

Figura 2

Close-up del circuito

![TinkerCAD](https://media.discordapp.net/attachments/1503185091583545355/1543823862502920374/image.png?ex=6a964583&is=6a94f403&hm=0d99e61ac5ef5047bb283acd7807fcd171dbd27b54be4aa4f37ad26e32fe03ea&=&format=webp&quality=lossless)


- También están los botones, igualmente conectados a pines digitales para declararlos inputs. En este caso los botones no cuentan con una resistencia física, ya que eso se implementó dentro de la programación (función que mencionara más adelante dentro de la explicación del código). Finalmente, los botones se conectan a ground para poder cerrar completamente el circuito.


![divider](https://64.media.tumblr.com/bc527872e6750c852019b484b0264348/e5b040acfa1cc2cc-99/s2048x3072/fd52a70542382bc7487a449eb8fd32b3df09abf6.pnj)
## Código

Figura 3

Código utilizado en Arduino IDE

![Código](https://media.discordapp.net/attachments/1503185091583545355/1543824001187581972/image.png?ex=6a9645a4&is=6a94f424&hm=971f7fd9e594caf24197a7108332892d2478a3ebd10bdf7c47fce244c0f76b9a&=&format=webp&quality=lossless&width=719&height=768)

- Iniciamos utilizando la función "Int" para guardar los pines que están conectados a cada LED y botón, así como cual botón corresponde a cada LED y la información sobre que LED específico se enciende.

- Dentro de la función "void setup" usamos "for", estableciendo que el código se ejecutará tres veces, cada vez con un valor de "i" distinto, en este código establecemos los LEDs como salidas y los botones como entradas mediante la función "PinMode". Hacemos uso de la resistencia interna proporcionada por el Arduino mediante "Input_PullUp" y también usamos la función "RandomSeed" leyendo un pin análogo para establecer una semilla aleatoria para la función de "random".

- Luego elegimos un pin aleatoriamente, el cual mediante la función de ¨digitalWrite¨ se encenderá.

- Dentro de la función de “loop()” (en la cual también se usará "for" bajo las mismas condiciones que en el setup)  se comprueba si el botón correspondiente al LED encendido fue presionado para después encender otro LED al azar apagando así el anterior, esperando 300 milisegundos para evitar que un solo click en el botón sea registrado como múltiples.


![divider](https://64.media.tumblr.com/bc527872e6750c852019b484b0264348/e5b040acfa1cc2cc-99/s2048x3072/fd52a70542382bc7487a449eb8fd32b3df09abf6.pnj)
## Demo
- El siguiente link te redirige a un video demostrativo del circuito.

- [Demo](https://drive.google.com/file/d/1fBluRnx_eE5t2xW0rQb_ZXTaXlHBt9J_/view?usp=sharing)

![divider](https://64.media.tumblr.com/bc527872e6750c852019b484b0264348/e5b040acfa1cc2cc-99/s2048x3072/fd52a70542382bc7487a449eb8fd32b3df09abf6.pnj)

## Conclusión

- Al observar el video de demostración se puede ver el correcto funcionamiento del circuito, permitiendo la ejecución del minijuego sin ningún problema. Durante nuestro proceso de prueba y error notamos que es posible tomar diferentes caminos para lograr el mismo resultado o uno similar; desde la programación de los botones hasta el cableado en general.

![divider](https://64.media.tumblr.com/bc527872e6750c852019b484b0264348/e5b040acfa1cc2cc-99/s2048x3072/fd52a70542382bc7487a449eb8fd32b3df09abf6.pnj) 
## Colaboradores

- [@AtlasDaKiwi](https://github.com/AtlasDaKiwi) (Atlas)
- [@val130613](https://github.com/val130613) (Valeria)
- [@arianacastt](https://github.com/arianacastt)  (Ariana)
- [@Lzreb](https://github.com/Lzreb) (Rebeca)