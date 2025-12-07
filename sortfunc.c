#include <stdlib.h>  
#include "sortfunc.h"  

int swaps = 0;  

void bubble(int arr[], int n) {  
    swaps = 0;  
    
   
    for (int i = 0; i < n-1; i++) {  
       
        for (int j = 0; j < n-i-1; j++) {  
          
            if (arr[j] > arr[j+1]) {  
              
                int temp = arr[j];    
                arr[j] = arr[j+1];    
                arr[j+1] = temp;      
                swaps++;             
            }
        }  
    }  
}  

void insertion(int arr[], int n) {  
    swaps = 0;  
   
    for (int i = 1; i < n; i++) {  
       
        int key = arr[i];  
        int j = i - 1;     

        while (j >= 0 && arr[j] > key) {  
            
            arr[j+1] = arr[j];  
            j--;                
            swaps++;            
        }  
        
        arr[j+1] = key; 
    }  
}  

void merge_parts(int arr[], int l, int m, int r) {  
    
    int left_len = m - l + 1;  
    int right_len = r - m;    
  
    int* left = (int*)malloc(left_len * sizeof(int));   
   
    int* right = (int*)malloc(right_len * sizeof(int));  
  
    for (int i = 0; i < left_len; i++)  
        left[i] = arr[l + i];  
    for (int i = 0; i < right_len; i++)  
        right[i] = arr[m + 1 + i];  
    
    
    int i = 0, j = 0, k = l;  
   
    while (i < left_len && j < right_len) {  
      
        if (left[i] <= right[j]) {  
            arr[k] = left[i];  
            i++;               
        } else {  
            arr[k] = right[j];  
            j++;                
        }
        k++;        
        swaps++;    
    }
    
    while (i < left_len) {  
        arr[k] = left[i];  
        i++;               
        k++;                 
        swaps++;           
    }
    
    while (j < right_len) {  
        arr[k] = right[j];  
        j++;                
        k++;                
        swaps++;            
    }
    
    free(left);   
    free(right); 
}  

void merge_sort(int arr[], int l, int r) {  
    if (l < r) {  
        int m = l + (r - l) / 2;  
        
        merge_sort(arr, l, m);      
        merge_sort(arr, m+1, r);   
        
        merge_parts(arr, l, m, r);  
    }
    
}  