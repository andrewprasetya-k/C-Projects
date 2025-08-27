#include <stdio.h>
#include <stdlib.h>

void tukar(int *a, int *b){
    int c = *a;
    *a = *b; *b = c;
}

void bubble(int data[],int size){

    if (size==1) return;
    for (int i=0;i<size-1;i++){
        if (data[i]>data[i+1]) {
            tukar(&data[i],&data[i+1]);
        } 
    }
    bubble(data,size-1);

}

void insertion(int data[], int size){
    for (int pos=1;pos<size;pos++) {
        int p=pos;
        while (data[p]<data[p-1]){
            tukar(&data[p],&data[p-1]);
            p--;
            if (p==0) break;
        } 
    } 
}

int posisiTerkecil(int data[], int start, int size){
    int pos=start, kecil = data[start];
    for (int i=start+1;i<size;i++){
        if (data[i]<kecil) {
            kecil=data[i];
            pos=i;
        }
    }
    return pos;
}

void selection(int data[], int start, int size){
    int posKecil = posisiTerkecil(data,start,size);
    if (size-start==1)
        return;
    if (posKecil!=start) 
        tukar(&data[start],&data[posKecil]);
    selection(data,start+1,size);
}

void pivot(int data[], int left, int right){
    int l=left, r=right;
    int aktif=1;
    while (l!=r){
        if (data[l]>data[r]) {
            tukar(&data[l],&data[r]);
            aktif=(aktif==0)?1:0;
        }
        if (aktif==0) l++; else r--;
    }
    if(l-left>1) 
        pivot(data,left,l-1);
    if(right-r>1) 
        pivot(data,r+1,right);

}

void quick(int data[], int size){
    pivot(data,0,--size);
}

void printData(int data[], int size){
    for (int i = 0; i < size; i++)
        printf("%d ", data[i]);
}

int main()
{
    int data[5] = {3, 5, 4, 2, 1};
    // bubble(data, 5);
    // insertion(data, 5);
    // selection(data, 0, 5);
    quick(data,5);
    printData(data, 5);
        
    return 0;
}