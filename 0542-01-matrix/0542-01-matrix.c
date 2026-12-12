#include <stdlib.h>
int** updateMatrix(int** mat, int matSize, int* matColSize, int* returnSize, int** returnColumnSizes) {
    int **return_array=malloc(matSize*(sizeof(int*)));
    for(int i=0;i<matSize;i++)
    {
        return_array[i]=malloc(matColSize[0]*(sizeof(int)));
    }
    int **Draft_array=malloc(matSize*(sizeof(int*)));
    for(int i=0;i<matSize;i++)
    {
        Draft_array[i]=malloc(matColSize[0]*(sizeof(int)));
    }
    int Queue[10000][2];
    int front=0;
    int rear=0;
    // Duyệt từng phần tử nếu nó là 0 đưa tọa độ nó vào queue
    for(int i=0;i<matSize;i++)
    {
        for(int j=0;j<matColSize[0];j++)
        {
            return_array[i][j]=mat[i][j];
            Draft_array[i][j]=mat[i][j];
            if(mat[i][j]==0)
            {
                Queue[rear][0]=i;
                Queue[rear++][1]=j;
            }
        }
    }
    int count=0;
    while (front<rear)
    {
        int Go=rear-front;
        count++;
        // Giờ trong queue đã có Go phần tử 0, xử lý nó , cái nào đọc rồi ghi nháp là 2, ghi kết quả 1 vào mảng trả về , thêm các phần từ mới vào queue
        for(int k=0;k<Go;k++)
        {
            if(Queue[front][0]==0)
            {

            }
            else if(Draft_array[Queue[front][0]-1][Queue[front][1]]==1)
            {
                Draft_array[Queue[front][0]-1][Queue[front][1]]=2; // Đưa nháp về 2
                return_array[Queue[front][0]-1][Queue[front][1]]=count;// Xiu sửa thành biến đếm , Đang sửa mảng kết quả
                Queue[rear][0]=Queue[front][0]-1;
                Queue[rear++][1]=Queue[front][1];
            }
            if(Queue[front][0]==matSize-1)
            {

            }
            else if(Draft_array[Queue[front][0]+1][Queue[front][1]]==1)
            {
                Draft_array[Queue[front][0]+1][Queue[front][1]]=2;
                return_array[Queue[front][0]+1][Queue[front][1]]=count;
                Queue[rear][0]=Queue[front][0]+1;
                Queue[rear++][1]=Queue[front][1];
            }
            if(Queue[front][1]==0)
            {

            }
            else if(Draft_array[Queue[front][0]][Queue[front][1]-1]==1)
            {
                Draft_array[Queue[front][0]][Queue[front][1]-1]=2;
                return_array[Queue[front][0]][Queue[front][1]-1]=count;
                Queue[rear][0]=Queue[front][0];
                Queue[rear++][1]=Queue[front][1]-1;
            }
            if(Queue[front][1]==matColSize[0]-1)
            {

            }
            else if(Draft_array[Queue[front][0]][Queue[front][1]+1]==1)
            {
                Draft_array[Queue[front][0]][Queue[front][1]+1]=2;
                return_array[Queue[front][0]][Queue[front][1]+1]=count;
                Queue[rear][0]=Queue[front][0];
                Queue[rear++][1]=Queue[front][1]+1;
            }
            front++;// Tăng front lên 
        }
        
    }
    *returnSize=matSize;
    *returnColumnSizes=malloc(matSize*sizeof(int));
    for(int i=0;i<matSize;i++)
    {
        (*returnColumnSizes)[i]=matColSize[0];
    }
    return return_array;

}