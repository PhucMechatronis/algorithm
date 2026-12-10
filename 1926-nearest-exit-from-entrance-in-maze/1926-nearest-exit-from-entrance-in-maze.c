int nearestExit(char** maze, int mazeSize, int* mazeColSize, int* entrance, int entranceSize) {
    int Queue[10005][2];
    int rear=0;
    int front=0;
    int long_way_out=0;
    maze[entrance[0]][entrance[1]]='1';
    Queue[rear][0]=entrance[0];
    Queue[rear++][1]=entrance[1];
    while (front<rear)  
    {
        int now_way=rear-front;
        for(int i=0;i<now_way;i++)
        {
        if(Queue[front][0]==0 && Queue[front][0]==entrance[0] && Queue[front][1]==entrance[1])
        {

        }
        else if(Queue[front][0]==0)
        {
            return long_way_out;
        }
        else if(maze[Queue[front][0]-1][Queue[front][1]]=='.')
        {
            maze[Queue[front][0]-1][Queue[front][1]]='1';
            Queue[rear][0]=Queue[front][0]-1;
            Queue[rear++][1]=Queue[front][1];
        }
        //
        if(Queue[front][0]==mazeSize-1 && Queue[front][0]==entrance[0] && Queue[front][1]==entrance[1])
        {

        }
        else if(Queue[front][0]==mazeSize-1)
        {
            return long_way_out;
        }
        else if(maze[Queue[front][0]+1][Queue[front][1]]=='.')
        {
            maze[Queue[front][0]+1][Queue[front][1]]='1';
            Queue[rear][0]=Queue[front][0]+1;
            Queue[rear++][1]=Queue[front][1];
        }
        //
        if(Queue[front][1]==0 && Queue[front][0]==entrance[0] && Queue[front][1]==entrance[1])
        {

        }
        else if(Queue[front][1]==0)
        {
            return long_way_out;
        }
        else if(maze[Queue[front][0]][Queue[front][1]-1]=='.')
        {
            maze[Queue[front][0]][Queue[front][1]-1]='1';
            Queue[rear][0]=Queue[front][0];
            Queue[rear++][1]=Queue[front][1]-1;
        }
        //
        if(Queue[front][1]==mazeColSize[0]-1 && Queue[front][0]==entrance[0] && Queue[front][1]==entrance[1])
        {

        }
        else if(Queue[front][1]==mazeColSize[0]-1)
        {
            return long_way_out;
        }
        else if(maze[Queue[front][0]][Queue[front][1]+1]=='.')
        {
            maze[Queue[front][0]][Queue[front][1]+1]='1';
            Queue[rear][0]=Queue[front][0];
            Queue[rear++][1]=Queue[front][1]+1;
        }
        front++;
        }
        long_way_out++;
    }
    return -1;
}