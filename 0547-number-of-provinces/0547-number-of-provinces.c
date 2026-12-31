int findCircleNum(int** isConnected, int isConnectedSize, int* isConnectedColSize) {
    int mask[isConnectedSize];
    int count=0;
    for(int i=0;i<isConnectedSize;i++)
    {
        mask[i]=0;
    }
    int Queue[isConnectedSize];
    for(int i=0;i<isConnectedSize;i++)
    {
        Queue[i]=0;
    }
    int front=0;
    int rear=0;
    for(int i=0;i<isConnectedSize;i++)
    {
        if(mask[i]==0)
        {
            count++;
            mask[i]=1;
            Queue[rear++]=i;
            while (front<rear)
            {
                for(int k=0;k<isConnectedColSize[0];k++)
                {
                    if(isConnected[Queue[front]][k]==1 && mask[k]==0)
                    {
                        Queue[rear++]=k;
                        mask[k]=1;
                    }
                }
                front++;
            }
        }
        else
        {

        }
    }
    return count;
}