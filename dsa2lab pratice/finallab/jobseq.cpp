#include<bits/stdc++.h>
using namespace std;
struct job{
    char id;
    int deadline;
    int profit;
};
job jobs[100];
int n;
bool mycomp(struct job p1,struct job p2)
{
     if(p1.profit>p2.profit)
      {
          return true;
      }
      return false;
}

  void  jobSchedulings( )

  {
      sort(jobs,jobs+n,mycomp);
      int profit=0;
      int maxdeadline=0;
      for(int i=0;i<n;i++)
      {
          maxdeadline=max(maxdeadline,jobs[i].deadline);
      }
      vector<bool>slot(maxdeadline+1,false);
      vector<char>jobsequencs(maxdeadline+1,'\0');
      for(int i=0;i<n;i++)
      {
          for(int j=min(maxdeadline,jobs[i].deadline);j>0;j--)
          {
              if(slot[j]==false)
              {

                 jobsequencs[j]=jobs[i].id;
                 profit+=jobs[i].profit;
                 slot[j]=true;
                 break;
              }
          }
      }
      for(int i=1;i<=maxdeadline;i++)
      {
          if(jobsequencs[i]!='\0')
          {
              cout<<jobsequencs[i]<<endl;
          }
      }
      cout<<profit<<endl;
  }


int main()
{
    cout << "Enter the number of jobs: ";
      cin>>n;

    cout << "Enter job details (ID Deadline Profit):" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Job " << i + 1 << ": ";
        cin >> jobs[i].id >> jobs[i].deadline >> jobs[i].profit;
    }

    jobSchedulings();
    return 0;
}
