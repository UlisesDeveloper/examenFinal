/*
Ejercicio 5. Consolidación de listas (5 min)
Propuesto por mí.

Implementa:
void procesar(list<pair<string,int>>& alumnos);

Cada pareja representa el nombre y la nota de un alumno.

La función debe:
1. Eliminar a los alumnos suspensos (nota inferior a 5).
2. Ordenar a los restantes de mayor a menor nota.
3. En caso de empate, ordenar alfabéticamente por nombre de menor a mayor.
// Entrada
{
    {"Pedro",7},
    {"Ana",9},
    {"Luis",3},
    {"Carlos",9},
    {"Maria",4},
    {"Alberto",7}
}

// Salida
{
    {"Ana",9},
    {"Carlos",9},
    {"Alberto",7},
    {"Pedro",7}
}

Restricciones de práctica
- Utilizar remove_if y sort de list.
- Implementar las funciones auxiliares necesarias.
- Sin bucles explícitos.
- Sin lambdas.
- Sin contenedores auxiliares.

*/

bool notaMenorQ5(const pair<string,int>&a){
    return a.second < 5;
}

bool desc(const pair<string,int>&a, const pair<string,int>&b){
    if(a.second == b.second){
        return a.first < b.first;
    } else {
       return a.second > b.second; 
    }
}

void procesar(list<pair<string,int>>& alumnos){
    alumnos.remove_if(notaMenorQ5); //quitados los menores que 5
    alumnos.sort(desc);
}