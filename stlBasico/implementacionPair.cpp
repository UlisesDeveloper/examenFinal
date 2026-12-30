pair<int,int> extremos(const vector<int>& v){
    int min = 0; 
    int max = 0;
    for(int i = 1; i < v.size(); i++){
        if(v[i] < v[min]){
            min = i;
        } else if(v[i] > v[max]){
            max = i;
        }
    }

    return make_pair(v[min], v[max]);
}


//no muy bien
pair<int,int> extremos2(const vector<int>& v){
    //no especifica supongo que tienen que pasar tipo repetirse minimo y maximo
    int min = 0; 
    int max = 0;
    bool maxRepe =false;
    bool minRepe = false;
    for(int i = 1; i < v.size(); i++){
        if(v[i] <= v[min]){
            min = i; 
            minRepe =false;
            if (v[i] == v[min]){
                minRepe = true;
            }
        } else if(v[i] > v[max]){
            max = i; //del maximo queremos la primera iteracion
            maxRepe = false;
        } else  if (v[i] == v[max]){
            //este es el caso 
            maxRepe= true;
        }

        
    }

    if (maxRepe && minRepe){
        return make_pair(min, max);
    } else {
        return make_pair(-1, -1);
    }
}