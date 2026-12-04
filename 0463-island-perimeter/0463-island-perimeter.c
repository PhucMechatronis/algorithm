int islandPerimeter(int** grid, int gridSize, int* gridColSize) {
    int row=gridSize;
    int col=gridColSize[0];
    int count_edge=0;
    for (int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            if(grid[i][j]==0)
            {

            }
            else
            {
                if(i>0)
                {
                    if(grid[i-1][j]==0)
                    {
                        count_edge++;
                    }
                }
                else
                {
                    count_edge++;
                }

                if(j>0)
                {
                    if(grid[i][j-1]==0)
                    {
                        count_edge++;
                    }
                }
                else
                {
                    count_edge++;
                }

                if(j<gridColSize[0]-1)
                {
                    if(grid[i][j+1]==0)
                    {
                        count_edge++;
                    }
                }
                else
                {
                    count_edge++;
                }
                if(i<gridSize-1)
                {
                    if(grid[i+1][j]==00)
                    {
                        count_edge++;
                    }
                }
                else
                {
                    count_edge++;
                }
            }
        }
    }
    return count_edge;
}