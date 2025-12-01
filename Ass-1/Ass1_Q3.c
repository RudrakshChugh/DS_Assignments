// When you partially initialize an array in c, the remaining elements are set to 0 automatically.
#include <stdio.h>
int main() 
{ 
int i; 
int arr[5] = {}; 
for (i = 0; i < 5; i++) 
printf("%d ",arr[i]); 
return 0; 
}
