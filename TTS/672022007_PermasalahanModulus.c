#include <stdio.h>
#include <conio.h>

int main()
{
    int i, marks[100], pembagi, n = 0;
    int sum[100];
    int jml = 0;
    printf("");
    scanf("%i %i", &pembagi, &n);
    printf("");
    for(i=0;i<n;i++)
    {
        scanf("%i", &marks[i]);
    }
    for(i=0;i<n;i++)
    {
        sum[i] = marks[i] % pembagi;
        jml = jml + sum[i];
    }
    printf("%i", jml);
    
    return 0;
}