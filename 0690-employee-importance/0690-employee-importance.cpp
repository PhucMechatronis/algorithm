

class Solution {
public:
    int getImportance(vector<Employee*> employees, int id) {
        int count=0;
       vector<Employee> Draft(2005);
       for(Employee *e:employees)
       {
            Draft[e->id]=*e;
       }
       // Tạo Queue và thêm phần tử đầu tiên vào
       vector<Employee> Queue;
       Queue.push_back(Draft[id]);
       int front=0;
       int rear=1;
       count=count+Draft[id].importance;
       // Xét mảng của phần tử đầu tiên, thêm chúng vào queue và cộng 
       while (front<rear)
       {
            for(int x:Queue[front].subordinates)
            {
                count=count+Draft[x].importance;
                Queue.push_back(Draft[x]);
                rear++;
            }
            front++;
       }
       return count;
    }
};