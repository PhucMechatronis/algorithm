bool check_visit(int a[720], int b)
{
    for(int i=0;i<720;i++)
    {
        if(b==a[i])
        {
            return false;
        }
    }
    return true;
}
int transform(int a[2][3])
{
    int state=0;
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<3;j++)
        {
            state=state*10+a[i][j];
        }
    }
    return state;
}
int slidingPuzzle(int** board, int boardSize, int* boardColSize) {
    int Queue[800][2][3];
    int front=0;
    int rear=0;
    int count=0;
    int right_answer=0;
    // Thiết lập kết quả đúng 123450
    int k1=1;
    for(int i=0;i<5;i++)
    {
        right_answer=right_answer*10+k1;
        k1++;
    }
    right_answer=right_answer*10;
    // Mảng đánh dấu chưa đi hay đã đi
    int visited[720]={0};
    int visit_rear=0;
    // Đưa mảng đầu tiên vào queue và kiểm tra có đúng k.
    for(int i=0;i<boardSize;i++)
    {
        for(int j=0;j<boardColSize[0];j++)
        {
            Queue[rear][i][j]=board[i][j];
        }
    }
    rear++;
    if(right_answer==transform(Queue[front]))
    {
        return 0;
    }
    else
    {
        count++;
        visited[visit_rear++]=transform(Queue[front]);
    } 
    while(front<rear)
    {
        int Go=rear-front;
        for(int t=0;t<Go;t++)
        {
            // Tìm index của số 0;
            int i=0;
            int j=0;
            for(int m=0;m<2;m++)
            {
                for(int n=0;n<3;n++)
                {
                    if(Queue[front][m][n]==0)
                    {
                        i=m;
                        j=n;
                    }
                }
            }
            // Từ index 0, kiểm tra xung quanh đã đi chưa
            if(i==0)
            {

            }
            else if(i>0)
            {
                int temp;
                //Tạo một mảng nháp để đổi vị trí
                int Draft[2][3];
                for(int m=0;m<2;m++)
                {
                    for(int n=0;n<3;n++)
                    {
                        Draft[m][n]=Queue[front][m][n];
                    }
                }
                temp=Draft[i-1][j];
                Draft[i-1][j]=Draft[i][j];
                Draft[i][j]=temp;
                if(transform(Draft)==right_answer)
                {
                    return count;
                }
                if(check_visit(visited,transform(Draft))==true)
                {
                    visited[visit_rear++]=transform(Draft);
                    for(int i=0;i<2;i++)
                    {
                        for(int j=0;j<3;j++)
                        {
                            Queue[rear][i][j]=Draft[i][j];
                        }
                    }
                    rear++;
                }
            }
            
            if(i==1)
            {

            }
            else if(i<1)
            {
                int temp;
                //Tạo một mảng nháp để đổi vị trí
                int Draft[2][3];
                for(int m=0;m<2;m++)
                {
                    for(int n=0;n<3;n++)
                    {
                        Draft[m][n]=Queue[front][m][n];
                    }
                }
                temp=Draft[i+1][j];
                Draft[i+1][j]=Draft[i][j];
                Draft[i][j]=temp;
                if(transform(Draft)==right_answer)
                {
                    return count;
                }
                if(check_visit(visited,transform(Draft))==true)
                {
                    visited[visit_rear++]=transform(Draft);
                     for(int i=0;i<2;i++)
                    {
                        for(int j=0;j<3;j++)
                        {
                            Queue[rear][i][j]=Draft[i][j];
                        }
                    }
                    rear++;
                }
               
            }

            if(j==0)
            {

            }
            else if(j>0)
            {
                int temp;
                //Tạo một mảng nháp để đổi vị trí
                int Draft[2][3];
                for(int m=0;m<2;m++)
                {
                    for(int n=0;n<3;n++)
                    {
                        Draft[m][n]=Queue[front][m][n];
                    }
                }
                temp=Draft[i][j-1];
                Draft[i][j-1]=Draft[i][j];
                Draft[i][j]=temp;
                if(transform(Draft)==right_answer)
                {
                    return count;
                }
                if(check_visit(visited,transform(Draft))==true)
                {
                    visited[visit_rear++]=transform(Draft);
                    for(int i=0;i<2;i++)
                    {
                        for(int j=0;j<3;j++)
                        {
                            Queue[rear][i][j]=Draft[i][j];
                        }
                    }
                    rear++;
                }    
            }

            if(j==2)
            {

            }
            else if(j<2)
            {
                int temp;
                //Tạo một mảng nháp để đổi vị trí
                int Draft[2][3];
                for(int m=0;m<2;m++)
                {
                    for(int n=0;n<3;n++)
                    {
                        Draft[m][n]=Queue[front][m][n];
                    }
                }
                temp=Draft[i][j+1];
                Draft[i][j+1]=Draft[i][j];
                Draft[i][j]=temp;
                if(transform(Draft)==right_answer)
                {
                    return count;
                }
                if(check_visit(visited,transform(Draft))==true)
                {
                    visited[visit_rear++]=transform(Draft);
                    for(int i=0;i<2;i++)
                    {
                        for(int j=0;j<3;j++)
                        {
                            Queue[rear][i][j]=Draft[i][j];
                        }
                    }
                    rear++;
                }
            }
            front++;
        }
        count++;
    }
    return -1;
}