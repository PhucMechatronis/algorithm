#include <stdint.h>
bool canVisitAllRooms(int** rooms, int roomsSize, int* roomsColSize) {
    int Queue[roomsSize];
    int front=0;
    int rear=0;
    int mark_array[roomsSize];
    for(uint16_t i=0;i<roomsSize;i++)
    {
        mark_array[i]=0;
    }
    for(uint16_t i=0;i<roomsColSize[0];i++)
    {
        Queue[rear++]=rooms[0][i];
    }
    mark_array[0]=1;
    for(uint16_t i=0;i<roomsColSize[0];i++)
    {
        if(mark_array[rooms[0][i]]=1)
        {
            mark_array[rooms[0][i]]=1;
        }
    }
    while (front<rear)
    {
        int current=0;
        for(int i=0;i<roomsColSize[Queue[front]];i++)
        {   
            if(mark_array[rooms[Queue[front]][current]]==0)
            {
                mark_array[rooms[Queue[front]][current]]=1;
                Queue[rear++]=rooms[Queue[front]][current];
                current++;
            }
            else
            {
                current++;
            }
        }
        front++;
    }
    for (uint16_t i = 0; i < roomsSize; i++)
    {
        if(mark_array[i]==0)
        {
            return false;
        }
    }
    return true;   
        
}