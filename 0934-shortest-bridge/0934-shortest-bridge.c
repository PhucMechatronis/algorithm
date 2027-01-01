int shortestBridge(int** grid, int gridSize, int* gridColSize) {
    int Queue_island[gridSize*gridColSize[0]][2];
    int Queue_Edge[gridSize*gridColSize[0]][2];
    int Mark[gridSize][gridColSize[0]];
    for(int i=0;i<gridSize;i++)
    {
        for(int j=0;j<gridColSize[0];j++)
        {
            Mark[i][j]=0;
        }
    }
    int rear_island=0;
    int front_island=0;
    int rear_edge=0;
    int front_edge=0;
    for(int i=0;i<gridSize;i++)
    {
        int is_island1=0;
        for(int j=0;j<gridColSize[0];j++)
        {
            if(grid[i][j]==1)
            {
                is_island1=1;
                Queue_island[rear_island][0]=i;
                Queue_island[rear_island++][1]=j;
                Mark[i][j]=1;
                while (front_island<rear_island)
                {
                    int is_edge=0;
                    if(Queue_island[front_island][0]==0)
                    {

                    }
                    else if(Mark[Queue_island[front_island][0]-1][Queue_island[front_island][1]]==0 && grid[Queue_island[front_island][0]-1][Queue_island[front_island][1]]==1)
                    {
                        Queue_island[rear_island][0]=Queue_island[front_island][0]-1;
                        Queue_island[rear_island++][1]=Queue_island[front_island][1];
                        Mark[Queue_island[front_island][0]-1][Queue_island[front_island][1]]=1;
                       
                    }
                    else if(grid[Queue_island[front_island][0]-1][Queue_island[front_island][1]]==0)
                    {
                        is_edge=1;
                    }

                    if(Queue_island[front_island][0]==gridSize-1)
                    {

                    }
                    else if(Mark[Queue_island[front_island][0]+1][Queue_island[front_island][1]]==0 && grid[Queue_island[front_island][0]+1][Queue_island[front_island][1]]==1)
                    {
                        Queue_island[rear_island][0]=Queue_island[front_island][0]+1;
                        Queue_island[rear_island++][1]=Queue_island[front_island][1];
                        Mark[Queue_island[front_island][0]+1][Queue_island[front_island][1]]=1;
                       
                    }
                    else if(grid[Queue_island[front_island][0]+1][Queue_island[front_island][1]]==0)
                    {
                        is_edge=1;
                    }

                    if(Queue_island[front_island][1]==0)
                    {

                    }
                    else if(Mark[Queue_island[front_island][0]][Queue_island[front_island][1]-1]==0 && grid[Queue_island[front_island][0]][Queue_island[front_island][1]-1]==1)
                    {
                        Queue_island[rear_island][0]=Queue_island[front_island][0];
                        Queue_island[rear_island++][1]=Queue_island[front_island][1]-1;
                        Mark[Queue_island[front_island][0]][Queue_island[front_island][1]-1]=1;
                        
                    }
                    else if(grid[Queue_island[front_island][0]][Queue_island[front_island][1]-1]==0)
                    {
                        is_edge=1;
                    }

                    if(Queue_island[front_island][1]==gridColSize[0]-1)
                    {

                    }
                    else if(Mark[Queue_island[front_island][0]][Queue_island[front_island][1]+1]==0 && grid[Queue_island[front_island][0]][Queue_island[front_island][1]+1]==1)
                    {
                        Queue_island[rear_island][0]=Queue_island[front_island][0];
                        Queue_island[rear_island++][1]=Queue_island[front_island][1]+1;
                        Mark[Queue_island[front_island][0]][Queue_island[front_island][1]+1]=1;
                        
                    }
                    else if(grid[Queue_island[front_island][0]][Queue_island[front_island][1]+1]==0)
                    {
                        is_edge=1;
                    }
                    if(is_edge==1)
                    {
                        Queue_Edge[rear_edge][0]=Queue_island[front_island][0];
                        Queue_Edge[rear_edge++][1]=Queue_island[front_island][1];
                    }
                    front_island++;
                }
                if(is_island1==1) break;
            }
        }
        if(is_island1==1) break;
    }
    int count=0;
    while (front_edge<rear_edge)
    {
        int Go=rear_edge-front_edge;
        for(int k=0;k<Go;k++)
        {
            if(Queue_Edge[front_edge][0]==0)
            {

            }
            else if(grid[Queue_Edge[front_edge][0]-1][Queue_Edge[front_edge][1]]==0 && Mark[Queue_Edge[front_edge][0]-1][Queue_Edge[front_edge][1]]==0)
            {
                Queue_Edge[rear_edge][0]=Queue_Edge[front_edge][0]-1;
                Queue_Edge[rear_edge++][1]=Queue_Edge[front_edge][1];
                Mark[Queue_Edge[front_edge][0]-1][Queue_Edge[front_edge][1]]=1;
            }
            else if(grid[Queue_Edge[front_edge][0]-1][Queue_Edge[front_edge][1]]==1 && Mark[Queue_Edge[front_edge][0]-1][Queue_Edge[front_edge][1]]==0)
            {
                return count;
            }

            if(Queue_Edge[front_edge][0]==gridSize-1)
            {

            }
            else if(grid[Queue_Edge[front_edge][0]+1][Queue_Edge[front_edge][1]]==0 && Mark[Queue_Edge[front_edge][0]+1][Queue_Edge[front_edge][1]]==0)
            {
                Queue_Edge[rear_edge][0]=Queue_Edge[front_edge][0]+1;
                Queue_Edge[rear_edge++][1]=Queue_Edge[front_edge][1];
                Mark[Queue_Edge[front_edge][0]+1][Queue_Edge[front_edge][1]]=1;
            }
            else if(grid[Queue_Edge[front_edge][0]+1][Queue_Edge[front_edge][1]]==1 && Mark[Queue_Edge[front_edge][0]+1][Queue_Edge[front_edge][1]]==0)
            {
                return count;
            }

            if(Queue_Edge[front_edge][1]==0)
            {

            }
            else if(grid[Queue_Edge[front_edge][0]][Queue_Edge[front_edge][1]-1]==0 && Mark[Queue_Edge[front_edge][0]][Queue_Edge[front_edge][1]-1]==0)
            {
                Queue_Edge[rear_edge][0]=Queue_Edge[front_edge][0];
                Queue_Edge[rear_edge++][1]=Queue_Edge[front_edge][1]-1;
                Mark[Queue_Edge[front_edge][0]][Queue_Edge[front_edge][1]-1]=1;
            }
            else if(grid[Queue_Edge[front_edge][0]][Queue_Edge[front_edge][1]-1]==1 && Mark[Queue_Edge[front_edge][0]][Queue_Edge[front_edge][1]-1]==0)
            {
                return count;
            }

            if(Queue_Edge[front_edge][1]==gridColSize[0]-1)
            {

            }
            else if(grid[Queue_Edge[front_edge][0]][Queue_Edge[front_edge][1]+1]==0 && Mark[Queue_Edge[front_edge][0]][Queue_Edge[front_edge][1]+1]==0)
            {
                Queue_Edge[rear_edge][0]=Queue_Edge[front_edge][0];
                Queue_Edge[rear_edge++][1]=Queue_Edge[front_edge][1]+1;
                Mark[Queue_Edge[front_edge][0]][Queue_Edge[front_edge][1]+1]=1;
            }
            else if(grid[Queue_Edge[front_edge][0]][Queue_Edge[front_edge][1]+1]==1 && Mark[Queue_Edge[front_edge][0]][Queue_Edge[front_edge][1]+1]==0)
            {
                return count;
            }
            front_edge++;
        }
        count++;
    }
    return count;
}