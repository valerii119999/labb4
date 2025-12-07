#include <stdio.h>   
#include <stdlib.h>  
#include <time.h>    
#include "sortfunc.h"  

extern int swaps;  

int main() {  
    
    srand(time(NULL));  
    int sizes[] = {10, 1000, 10000, 100000};  
    
    printf("sort\n");  
    printf("\n\n");  
    
    printf("size bubble insertion merge\n");
    printf("\n");
   
    for (int s = 0; s < 4; s++) {  
        
        int n = sizes[s];  
        printf("%6d sec | ", n);  
       
        int* arr = (int*)malloc(n * sizeof(int));  
    
        for (int i = 0; i < n; i++)  
            arr[i] = rand() % 10000;  
            
        if (n <= 10000) {  
            
            int* copy = (int*)malloc(n * sizeof(int));  
            
            for (int i = 0; i < n; i++) 
                copy[i] = arr[i];  
            
            clock_t start = clock();  
            bubble(copy,n);    
            clock_t end = clock();    
            
            printf("%7.4f sec ", (double)(end - start) / CLOCKS_PER_SEC);
            
            free(copy);  
            
        } else {  
            printf("     -       | ");  
        }
       
        if (n <= 10000) { 
            
            int* copy = (int*)malloc(n * sizeof(int));  
            for (int i = 0; i < n; i++) copy[i] = arr[i];  
            
            clock_t start = clock();    
            insertion(copy,n);       
            clock_t end = clock();      
            
            printf("%7.4f sec", (double)(end - start) / CLOCKS_PER_SEC);
            
            free(copy);  
            
        } else {
            printf("     -       | ");  
        }

        int* copy = (int*)malloc(n * sizeof(int));  
        for (int i = 0; i < n; i++) copy[i] = arr[i];  
        
        swaps = 0;  
        
        clock_t start = clock();              
        merge_sort(copy, 0, n - 1);           
                                              
        clock_t end = clock();                
        printf("%7.4f \n", (double)(end - start) / CLOCKS_PER_SEC);
        
        free(copy);  
        free(arr);   
        
    }  
    
    printf("\n ПОЯСНЕНИЯ:\n");  
    printf("- ' - ' означает, что сортировка слишком медленная для этого размера\n");
    printf("- Время измеряется в секундах\n");
    printf("- Сортировка слиянием самая быстрая для больших массивов\n");
    
    return 0;  
}  