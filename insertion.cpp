#include <iostream>
using namespace std;

int main(){
    int array[5], aux, pos=0;

    //Introducir valores
    for (int i = 0; i < 5; i++){ 
        cin>>array[i];
    }
    //-------------------------------------------------
    //Manera Numero 1
    for (int i = 1; i < 5; i++){ 
        pos = i;
        for (int j = i-1; j >= 0; j--){
            if(array[pos] < array[j]) {
                aux = array[pos];
                array[pos] = array[j];
                array[j] = aux;
                pos--;
            } else break;
        }
    }
    //-------------------------------------------------
     //Manera numero 2
    for (int i = 1; i < 5; i++){ 
        pos = i;
        aux = array[i];
        while((pos>0) && (array[pos-1] > aux)){
            array[pos] = array[pos-1];
            pos--;
        }
        array[pos] = aux;
    }
    //Mostar valores
    for (int i = 0; i < 5; i++){ 
        cout<<array[i]<<' ';
    }
}