#include <stdio.h>
int main(){
    int n, diff, max_diff;
    printf("podaj ilosc liczb: \n");
    scanf("%d", &n);
    int liczby[n];
    for (int i = 0; i < n; i++)
    {
        printf("podaj %d liczbe: \n", i+1);
        scanf("%d", &liczby[i]);
    }
    for (int i = 1; i < n-1; i++)
    {
        diff = liczby[i+1]-liczby[i];
        if (diff > max_diff)
        {
            max_diff = diff;
        }
        
    }
    printf("max_diff: %d", max_diff);
    return 0;
}