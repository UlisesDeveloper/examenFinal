/*
Ejercicio 2 (1,5 puntos)
Se desea implementar una función que, dado un vector de enteros, identifique las secuencias de elementos consecutivos iguales, sustituyendo cada secuencia por una única aparición de su valor.

Además, la función deberá devolver una pareja cuyo primer componente sea el valor de la secuencia más larga encontrada en el vector original y cuyo segundo componente sea la longitud de dicha secuencia.

En caso de empate, se devolverá la primera secuencia de longitud máxima encontrada.

La cabecera de la función es:
pair<int,int> comprimir(vector<int>& v);

Ejemplo 1
v = {3,3,3,5,5,2,2,2,2,7,3,3};

Tras ejecutar la función:
v = {3,5,2,7,3};

Valor devuelto:
{2,4}

Ejemplo 2
v = {4,4,8,8,3,3,7};

Resultado:
v = {4,8,3,7};

Valor devuelto:
{4,2}

Ejemplo 3
v = {5,2,8,1};

Resultado:
v = {5,2,8,1};

Valor devuelto:
{5,1}

Ejemplo 4
v = {6,6,6,6};

Resultado:
v = {6};

Valor devuelto:
{6,4}

Restricciones
- Puede suponerse que el vector inicialmente contiene al menos un elemento.
- No se permite utilizar contenedores auxiliares.
- No se permite utilizar funciones de <algorithm>.
- Se debe modificar el vector original.
- Se permite utilizar tanto índices como iteradores.
- La solución debe utilizar espacio adicional O(1).
Apartado adicional para subir nota: intenta conseguir una complejidad temporal O(n). Si no se te ocurre cómo, haz primero una solución que funcione correctamente y después la optimizamos.
*/

pair<int,int> comprimir(vector<int>& v){
    pair<int, int> res;
    bool newcombo = false;
    bool condition =true;
    vector<pair<int, int>> combos;
    for(int i = 0; i < v.size(); i++){
        //basically i should compare with the next element always if the next is the same start a counter indifinetely
        //like i should provably have a separate vector pair to do this with the number that is being repeated and the repetitions i reckon
        //also i am pretty darn sure if i have sumn like 44414444 it only counts the biggest one not the combo as if the 1 didn't exist

        
        if (i < v.size() -1 && v[i] == v[i + 1]){
            int j=i+1;//11234
            combos.push_back({v[i], 1}); //con el .back() puedo modificar el contador
            condition=true;
            while(condition){
                //j va uno adelantado y va comprobando
                if(j == v.size() || v[j] != v[i]){
                    condition=false;
                    break; //sale del while este
                } 
                //tipo ya se ha comprobado que el actual es parte del combo
                combos.back().second++;
                j++
            }
            i=j- 1 ; //el -1 porque va a haber un i++ despues del bucle     
        }
        
    }

    //cargamos como highest compression el pos 0 y vemos
    if(combos.size() == 0){
        res = {-1,-1}; //esto es que no se ha comprimido nada
    } else {
        res={combos.front()};
        //ya se habra llenado vector, lo recorremos para ver si tiene algo interesate
        for(auto it = combos.begin() + 1; it!= combos.end(); it++){
            if((*it).second > res.second){
                res = *(it);
            }       
        }
    }
    
    return res;

}



//error de haberlo hecho tal cual con contenedor auxiliar aparte que se requiere comprimir el original tal cual
//shit forgot about that
pair<int,int> comprimir2(vector<int>& v){
    pair<int, int> res; //we keep the highest one here for usre
    
    //podemos empezar con que tal cual como se asume que hay algo que el primer elemento porque hay almenos uno es el mayor
    res = {v.front(), 1};
    pair<int,int> currCombo; //we use ts one just to not overwrite the answer and then later when going to the next one checking if it's higher than the res
    for(int i = 0; i < v.size(); i++){
        if (i < v.size() -1 && v[i] == v[i + 1]){ //aqui tengo que empezar
            int j=i+1;//11234
            currCombo = {v[i] , 1};
            while(j < v.size() && v[j] == v[i]){
                currCombo.second++;
                v.erase(next(v.begin(), j)); //basicamente devuelve iterador con avanzado en j posiciones que es el que queremos borrar
                //en si no queremos avanzar porque el j ahora debe ser comparado de nuevo al ser borrado
            }
            i=j- 1 ; //el -1 porque va a haber un i++ despues del bucle     
        
            //una vez terminado currCombo podemos comprobar si reemplazar el res
            if(res.second < currCombo.second){
                res = currCombo;
            }
        }
       
    }
    return res;

}