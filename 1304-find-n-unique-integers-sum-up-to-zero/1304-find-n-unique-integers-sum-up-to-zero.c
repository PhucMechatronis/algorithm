#include <stdint.h>
int* sumZero(int n, int* returnSize) {
    int *return_array=malloc(n*sizeof(int));
    int start1=1;
    int start2=-1;
    int start3=1;
    int start4=-1;
    if(n%2==0)
    {
        for(int i=0;i<n/2;i++)
        {
            return_array[i]=start1;
            start1++;
        }
        for(int i=n/2;i<n;i++)
        {
            return_array[i]=start2;
            start2=start2-1;
        }
        *returnSize=n;
        return return_array;
    } 
    else
    {
        return_array[0]=0;
        for(int i=1;i<=(n-1)/2;i++)
        {
            return_array[i]=start3;
            start3++;
        }
        for(int i=((n-1)/2)+1;i<n;i++)
        {
            return_array[i]=start4;
            start4=start4-1;
        }
        *returnSize=n;
        return return_array;
    }
}


