/*
Ejercicio 2. Febrero de 2026 — Ejercicio 3 (1 punto)
Implementa la siguiente función:
void deja1solo(list<int>& L);

La función debe dividir conceptualmente la lista en grupos de números consecutivos de la misma paridad y conservar únicamente el primero de cada grupo.
Ejemplo 1
Entrada: {5,4,5,3,4,9,10,4,9,3,2,10,3,7,5,3}

Salida:  {5,4,5,4,9,10,9,2,3}

Ejemplo 2
Entrada: {2,4,6,3,5,8,10,7,9}

Salida:  {2,3,8,7}

Restricciones
- Utilizar iteradores y erase.
- Sin contenedores auxiliares.
- Modificar la lista original.
- La lista puede estar vacía.

Misma paridad se refiere par e impar entonces si seguido hay 5 pares solo pongo el primero, si hay 2 impares solo pongo el primero, si hay 1 par pues tal cual (obv el sig tiene q ser impar then)
*/

bool esPar(int num){
    return (num % 2) == 0;
}

void deja1solo(list<int>& L){ //Entrada: {2,4,6,3,5,8,10,7,9}   Salida:  {2,3,8,7}, obv tendremos que usar erase 
//buena idea usar tecnica de for y while
    bool entered = false;;
    for(list<int>::iterator it = L.begin(); it!= L.end(); ){ 
        list<int>::iterator starter = it; //para saber desde donde borrar hasta donde
        while((next(it,1)) != L.end() && (esPar(*it) == esPar(*next(it,1)))){
            //con esta condicion sin problema tipo comprobamos si misma polaridad del current y siguiente si eso es el caso
            entered = true;
            it++; 
        } //si no entra aqui si borramos desde el mismo hasta el mismo nada pasa
        if(entered){
            it++; //hago esto porque si no se queda para [] y necesito que sea para [)
            it=L.erase(next(starter),it); //no se puede poner solo esto ya que si tipo borramos un monton de cosas entonces despues el it++ avanzaria
            //borramos el primero del grupo rookie mistake 
            entered =false; //Reset entered
        } else {
            it++;
        }

    }
}

