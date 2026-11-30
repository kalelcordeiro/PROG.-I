//EXEMPLO DO FATORIAL:
//Com for:
int Fatorial_for(int n){
    int i, fat=1;

    for(i=n; i>1; i--){
        fat *= i;
    }

    return 0;
}

//Com recursividade:
int Fatorial_recur(int n){
    if(n <= 1){ //Condição de parada
        return 1;
    }
    else{
        return n * fatorial(n-1); /*Na recursividade tenho q garantir que o parâmetro passado
        vai ser subtraído ou somado até chegar na condição de parada.*/ 
    }
}

/*As duas regras fundamentais da recursividade são:
1. Sempre deve existir uma condição de parada.
2. As chamadas recursivas precisam caminhar em direção a essa condição.*/
