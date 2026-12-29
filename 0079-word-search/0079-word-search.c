    #include <stdint.h>
    bool exist(char** board, int boardSize, int* boardColSize, char* word) {
        int Stack[boardSize*boardColSize[0]][3];
        int top=0;
        int Draft[boardSize][boardColSize[0]];
        for(uint16_t i=0;i<boardSize;i++)
        {
            for(uint16_t j=0;j<boardColSize[0];j++)
            {
                Draft[i][j]=0;
            }
        }
        for(uint16_t i=0;i<boardSize;i++)
        {
            for(uint16_t j=0;j<boardColSize[0];j++)
            {
                if(board[i][j]==word[0] && Draft[i][j]==0)
                {
                    int word_count=1;
                    Stack[top][0]=i;
                    Stack[top][1]=j;
                    Stack[top++][2]=0;
                    Draft[i][j]=1;
                    if(word[word_count]=='\0') return true;
                while (top!=0)
                {
                    int current=top-1;
                    if(Stack[current][2]==0)
                    {
                        Stack[current][2]=1;
                        if( Stack[current][0] > 0 && board[Stack[current][0]-1][Stack[current][1]]==word[word_count] && Draft[Stack[current][0]-1][Stack[current][1]]==0)
                        {
                            word_count++;
                            if(word[word_count]=='\0') return true;
                            Stack[top][0]=Stack[current][0]-1;
                            Stack[top][1]=Stack[current][1];
                            Stack[top++][2]=0;
                            Draft[Stack[current][0]-1][Stack[current][1]]=1;
                        }
                    }
                    else if(Stack[current][2]==1)
                    {
                        Stack[current][2]=2;
                        if( Stack[current][0] < boardSize-1 && board[Stack[current][0]+1][Stack[current][1]]==word[word_count] && Draft[Stack[current][0]+1][Stack[current][1]]==0)
                        {
                            word_count++;
                            if(word[word_count]=='\0') return true;
                            Stack[top][0]=Stack[current][0]+1;
                            Stack[top][1]=Stack[current][1];
                            Stack[top++][2]=0;
                            Draft[Stack[current][0]+1][Stack[current][1]]=1;
                        }
                    }
                    else if(Stack[current][2]==2)
                    {
                        Stack[current][2]=3;
                        if( Stack[current][1] > 0 && board[Stack[current][0]][Stack[current][1]-1]==word[word_count] && Draft[Stack[current][0]][Stack[current][1]-1]==0)
                        {
                            word_count++;
                            if(word[word_count]=='\0') return true;
                            Stack[top][0]=Stack[current][0];
                            Stack[top][1]=Stack[current][1]-1;
                            Stack[top++][2]=0;
                            Draft[Stack[current][0]][Stack[current][1]-1]=1;
                        }
                    }
                    else if(Stack[current][2]==3)
                    {
                        Stack[current][2]=4;
                        if( Stack[current][1] < boardColSize[0]-1 && board[Stack[current][0]][Stack[current][1]+1]==word[word_count] && Draft[Stack[current][0]][Stack[current][1]+1]==0)
                        {
                            word_count++;
                            if(word[word_count]=='\0') return true;
                            Stack[top][0]=Stack[current][0];
                            Stack[top][1]=Stack[current][1]+1;
                            Stack[top++][2]=0;
                            Draft[Stack[current][0]][Stack[current][1]+1]=1;
                        }
                    }
                    else if(Stack[current][2]==4)
                    {
                        word_count--;
                        top--;
                        Draft[Stack[current][0]][Stack[current][1]]=0;
                    }
                }
                }
            }
        }
        return false;
    }