# SPE01_RUIZ_JOAO

##Informe 
Temporizador con señales 
Estudiante: Joao Ruiz
Asignatura: Sistemas Operativos
Repositorio: SPE01_RUIZ_JOAO

Preguntas de Reflexion:
1. ¿En qué momento exacto del reto su proceso pasó del estado Running a Asleep? El proceso pasó de Running a Asleep cuando llegó a la instrucción pause() en el programa principal. En ese momento dejó de ejecutarse y quedó esperando hasta recibir una señal para continuar.

2. ¿Qué ocurre si elimina la línea alarm(1) de dentro de la función manejadora? ¿Por qué sucede esto? Si eliminamos esa línea, el programa solamente recibirá la primera alarma y después no continuará la cuenta regresiva. Esto sucede porque alarm(1) es la encargada de programar una nueva señal cada segundo.

3. ¿Por qué cree que es necesario declarar la variable global como volatile? Porque el valor de la variable puede cambiar cuando se ejecuta la función que atiende la señal. Al utilizar volatile, evitamos que el programa trabaje pensando que el valor siempre es el mismo.

4. ¿Qué diferencia fundamental existe entre usar sleep() y usar alarm() + pause()? La diferencia es que sleep() solamente hace que el programa espere durante cierto tiempo. En cambio, alarm() programa una señal y pause() espera hasta recibirla. De esta manera podemos controlar la cuenta regresiva mediante señales.

Conclusión personal 

Con esta práctica aprendí cómo funcionan las señales y los temporizadores en Linux utilizando el lenguaje C. También comprendí cómo utilizar SIGALRM, alarm() y pause() para realizar una cuenta regresiva. Al ejecutar el programa pude comprobar cómo se muestra cada segundo restante hasta llegar al mensaje BOOM. Esta actividad me ayudó a entender mejor cómo un programa puede esperar y reaccionar cuando recibe una señal.
