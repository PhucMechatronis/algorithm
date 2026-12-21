#include <stdlib.h>
int** floodFill(int** image, int imageSize, int* imageColSize, int sr, int sc, int color, int* returnSize, int** returnColumnSizes) {
    int current_color=image[sr][sc];
    int Queue[10000][2];
    int rear=0;
    int head=0;
    if(image[sr][sc]==color)
    {
        *returnSize=imageSize;
        *returnColumnSizes=malloc(imageSize*sizeof(int));
        for(int i=0;i<imageSize;i++)
        {
            (*returnColumnSizes)[i]=imageColSize[i];
        }
        return image;
    }
    Queue[rear][0]=sr;
    Queue[rear++][1]=sc;
    image[sr][sc] = color;
    while (head<rear)
    {
        if(Queue[head][0]==0)
        {

        }   
        else if(image[Queue[head][0]-1][Queue[head][1]]==current_color)
        {
            Queue[rear][0]=Queue[head][0]-1;
            Queue[rear++][1]=Queue[head][1];
            image[Queue[head][0]-1][Queue[head][1]]=color;
        }

        if(Queue[head][0]==imageSize-1)
        {

        }   
        else if(image[Queue[head][0]+1][Queue[head][1]]==current_color)
        {
            Queue[rear][0]=Queue[head][0]+1;
            Queue[rear++][1]=Queue[head][1];
            image[Queue[head][0]+1][Queue[head][1]]=color;
        }
        if(Queue[head][1]==0)
        {

        }   
        else if(image[Queue[head][0]][Queue[head][1]-1]==current_color)
        {
            Queue[rear][0]=Queue[head][0];
            Queue[rear++][1]=Queue[head][1]-1;
            image[Queue[head][0]][Queue[head][1]-1]=color;
        }
        if(Queue[head][1]==imageColSize[0]-1)
        {

        }   
        else if(image[Queue[head][0]][Queue[head][1]+1]==current_color)
        {
            Queue[rear][0]=Queue[head][0];
            Queue[rear++][1]=Queue[head][1]+1;
            image[Queue[head][0]][Queue[head][1]+1]=color;
        }
        head++;
    }
    *returnSize=imageSize;
    *returnColumnSizes=malloc(imageSize*sizeof(int));
    for(int i=0;i<imageSize;i++)
    {
        (*returnColumnSizes)[i]=imageColSize[i];
    }
    return image;
}
