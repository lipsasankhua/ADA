#include <stdio.h>
#include <conio.h>

void merge(int a[], int l, int m, int r){
    int b[50], i=l, j=m+1, k=0;
    while(i<=m && j<=r) 
        b[k++] = (a[i] < a[j]) ? a[i++] : a[j++];
    while(i<=m) b[k++] = a[i++];
    while(j<=r) b[k++] = a[j++];
    for(i=l, k=0; i<=r; i++, k++) 
        a[i] = b[k];
}

void mergesort(int a[], int l, int r){
    if(l<r){
        int m = (l+r)/2;
        mergesort(a, l, m);
        mergesort(a, m+1, r);
        merge(a, l, m, r);
    }
}

int main(){
    int a[] = {38, 27, 43, 3, 9, 82}, n = 6;

    mergesort(a, 0, n-1);

    for(int i=0; i<n; i++) 
        printf("%d ", a[i]);

    getch();   // 👈 keeps the output window open in Turbo C++
    return 0;
}
