int orangesRotting(int** grid, int gridSize, int* gridColSize) {
    int Queue[10000][2];
    int front=0;
    int rear=0;
    int count_orange=0;
    int count_bad_orange=0;
    int total_fresh_orange=0;
    for (int i = 0; i < gridSize; i++)
    {
        for (int j = 0; j < gridColSize[0]; j++)
        {
            if(grid[i][j]==2)
            {
                Queue[rear][0]=i;
                Queue[rear++][1]=j;
                count_bad_orange++;
            }
            if(grid[i][j]==1)
            {
                total_fresh_orange++;
            }
        }
    }
    while(front<rear)
                {
                    int new_bad_orange=0;
                    for(int k=0;k<count_bad_orange;k++)
                    {
                        if(Queue[front][0]==0)
                        {

                        }
                        else
                        {
                            if(grid[Queue[front][0]-1][Queue[front][1]]==1)
                            {
                                grid[Queue[front][0]-1][Queue[front][1]]=2;
                                Queue[rear][0]=Queue[front][0]-1;
                                Queue[rear++][1]=Queue[front][1];
                                new_bad_orange++;
                                total_fresh_orange--;
                            }
                        }
                        if(Queue[front][0]==gridSize-1)
                        {

                        }
                        else
                        {
                            if(grid[Queue[front][0]+1][Queue[front][1]]==1)
                            {
                                grid[Queue[front][0]+1][Queue[front][1]]=2;
                                Queue[rear][0]=Queue[front][0]+1;
                                Queue[rear++][1]=Queue[front][1];
                                new_bad_orange++;
                                total_fresh_orange--;
                            }
                        }
                        if(Queue[front][1]==0)
                        {

                        }
                        else
                        {
                            if(grid[Queue[front][0]][Queue[front][1]-1]==1)
                            {
                                grid[Queue[front][0]][Queue[front][1]-1]=2;
                                Queue[rear][0]=Queue[front][0];
                                Queue[rear++][1]=Queue[front][1]-1;
                                new_bad_orange++;
                                total_fresh_orange--;
                            }
                        }
                        if(Queue[front][1]==gridColSize[0]-1)
                        {

                        }
                        else
                        {
                            if(grid[Queue[front][0]][Queue[front][1]+1]==1)
                            {
                                grid[Queue[front][0]][Queue[front][1]+1]=2;
                                Queue[rear][0]=Queue[front][0];
                                Queue[rear++][1]=Queue[front][1]+1;
                                new_bad_orange++;
                                total_fresh_orange--;
                            }
                        }
                        front++;
                    }
                    count_bad_orange = new_bad_orange;
                    if(new_bad_orange>0)
                    {
                        count_orange++;
                    }
                }
    if(total_fresh_orange==0)
    {
        return count_orange;
    }
    else return -1;
}
