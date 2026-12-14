#include <stdint.h>
bool isBipartite(int** graph, int graphSize, int* graphColSize) {
    int draft[graphSize];// Mảng đánh dấu màu
    for(int i=0;i<graphSize;i++)
    {
        draft[i]=0;
    }
    int Queue[graphSize];
    uint8_t front=0;
    uint8_t rear=0;
    for(int k=0;k<graphSize;k++)
    {
        if(draft[k]==0)
        {
            Queue[rear++]=k; // Thêm vào queue
            draft[Queue[front]]=1; // Đánh dấu nó màu đỏ
            while (front<rear)
            {
                for(int i=0;i<graphColSize[Queue[front]];i++)
                {
                    if(draft[graph[Queue[front]][i]]==0)
                    {
                        Queue[rear++]=graph[Queue[front]][i];
                        if(draft[Queue[front]]==1)
                        {
                            draft[graph[Queue[front]][i]]=2;
                        }
                        else if(draft[Queue[front]]==2)
                        {
                            draft[graph[Queue[front]][i]]=1;
                        }
                    }
                    if(draft[Queue[front]]==draft[graph[Queue[front]][i]])
                        {
                            return false;
                        } 
                }
                front++;
            }
        }
    }
    return true;
}