int findmax(int a,int b)
{
    if(a>b)
    {
        return a;
    }
    else return b;
}
int maxSizeSlices(int* slices, int slicesSize) {
    int len=slicesSize-1;
    int n_slices=slicesSize/3;
    int array1[len];
    int array2[len];
    for(int i=0;i<len;i++)
    {
        array1[i]=slices[i];
    }    
    for(int i=1;i<slicesSize;i++)
    {
        array2[i-1]=slices[i];
    }
    int solve_array1[n_slices+1][len];
    int solve_array2[n_slices+1][len];
    for (int j = 0; j <= n_slices; j++) {
        for (int i = 0; i < len; i++) {
            solve_array1[j][i] = 0;
            solve_array2[j][i] = 0;
        }
    }
    //array1
    for (int j = 1; j <= n_slices; j++)
    {
        solve_array1[j][0]=array1[0];
        solve_array1[j][1]=findmax(array1[0],array1[1]);
        for(int i=2;i<len;i++)
        {
            solve_array1[j][i]=findmax(solve_array1[j][i-1],solve_array1[j-1][i-2]+array1[i]);
        }
    }
    // array2
    for (int j = 1; j <= n_slices; j++)
    {
        solve_array2[j][0]=array2[0];
        solve_array2[j][1]=findmax(array2[0],array2[1]);
        for(int i=2;i<len;i++)
        {
            solve_array2[j][i]=findmax(solve_array2[j][i-1],solve_array2[j-1][i-2]+array2[i]);
        }
    }
    return findmax(solve_array1[n_slices][len - 1], solve_array2[n_slices][len - 1]);
}