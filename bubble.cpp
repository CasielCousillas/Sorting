#include <iostream>
using namespace std;

int main(){
    int array[5],temp,ciclos = 0;
    bool ordenado = false;
    for (int i = 0; i < 5; i++){
        cin>>array[i];
    }
    for (int i = 0; i < 5 && ordenado == false; i++){
        ordenado = true;
        for (int j = 0; j < 4-i; j++){
            if(array[j] > array[j+1]){
                temp = array[j];
                array[j] = array[j+1];
                array[j+1] = temp;
                ordenado = false;
            } 
            ciclos++;
        }
    }
    for (int i = 0; i < 5; i++){
        cout<<array[i]<<' ';
    }
    cout<<endl<<ciclos;

    // int aux;
    // for (int i = 0; i < vect.size()-1; i++)
    // {
    //     for (int j = 0; j < vect.size()-i; j++)
    //     {
    //         if(vect[j] > vect[j+1]){
    //             aux = vect[j];
    //             vect[j] = vect[j+1];
    //             vect[j+1] = aux;
    //         }
    //     }
    // }
    
}