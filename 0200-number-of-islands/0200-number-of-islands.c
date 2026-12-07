int numIslands(char** grid, int gridSize, int* gridColSize) {
    int nums_island=0;
    int Queue[90000][2];
    int front=0;
    int rear=0;
    int dept=0;
    for(int i=0;i<gridSize;i++)
    {
        for(int j=0;j<gridColSize[0];j++)
        {
            // Đưa số đầu tiên vào
            front=0;
            rear=0;
            
            if(grid[i][j]=='1')
            {
                grid[i][j]='0';
                Queue[rear][0]=i;
                Queue[rear++][1]=j;
                while(front<rear)
                {
                    if(Queue[front][0]==0)
                    {

                    }
                    else if(grid[Queue[front][0]-1][Queue[front][1]]=='1')
                    {
                        Queue[rear][0]=Queue[front][0]-1;
                        Queue[rear][1]=Queue[front][1];
                        grid[Queue[rear][0]][Queue[rear][1]]='0';
                        rear++;
                    }
                    if(Queue[front][0]==gridSize-1)
                    {

                    }
                    else if(grid[Queue[front][0]+1][Queue[front][1]]=='1')
                    {
                        Queue[rear][0]=Queue[front][0]+1;
                        Queue[rear][1]=Queue[front][1];
                        grid[Queue[rear][0]][Queue[rear][1]]='0';
                        rear++;
                    }
                    if(Queue[front][1]==0)
                    {

                    }
                    else if(grid[Queue[front][0]][Queue[front][1]-1]=='1')
                    {
                        Queue[rear][0]=Queue[front][0];
                        Queue[rear][1]=Queue[front][1]-1;
                        grid[Queue[rear][0]][Queue[rear][1]]='0';
                        rear++;
                    }
                    if(Queue[front][1]==gridColSize[0]-1)
                    {

                    }
                    else if(grid[Queue[front][0]][Queue[front][1]+1]=='1')
                    {
                        Queue[rear][0]=Queue[front][0];
                        Queue[rear][1]=Queue[front][1]+1;
                        grid[Queue[rear][0]][Queue[rear][1]]='0';
                        rear++;
                    }
                    front++;
                }
                nums_island++;
            }
        }
    }
    return nums_island;       
}