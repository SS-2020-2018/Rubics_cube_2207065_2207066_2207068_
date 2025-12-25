#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<vector<int>>mn(2,vector<int>(2,1)),bac(2,vector<int>(2,2)),lef(2,vector<int>(2,3)),
    rig(2,vector<int>(2,4)),ups(2,vector<int>(2,5)),dow(2,vector<int>(2,6));
    vector<vector<vector<int>>>rubics={mn,bac,lef,rig,ups,dow};

    int n;
    cin>>n;
    if(n==0)
    {
         for(int i=0;i<2;i++)
            {
                for(int j=0;j<2;j++)
                {
                    cout<<mn[i][j]<<" ";
                }
                cout<<endl;
            }
        cout<<endl;
    }
    for(int i=0;i<n;i++)
    {
        char moves;
        cin>>moves;
        if(moves=='L')
        {
            vector<int>temp,tepm1;
            temp=mn[0];
            mn[0]=lef[0];
            lef[0]=bac[0];
            bac[0]=rig[0];
            rig[0]=temp;

            for(int i=0;i<2;i++)
            {
                for(int j=0;j<2;j++)
                {
                    cout<<mn[i][j]<<" ";
                }
                cout<<endl;
            }
            cout<<endl;
        }


         if(moves=='R')
        {
            vector<int>temp,tepm1;
            temp=mn[0];
            mn[0]=rig[0];
            rig[0]=bac[0];
            bac[0]=lef[0];
            lef[0]=temp;

            for(int i=0;i<2;i++)
            {
                for(int j=0;j<2;j++)
                {
                    cout<<mn[i][j]<<" ";
                }
                cout<<endl;
            }
            cout<<endl;
            
        }
         if(moves=='U')
        {
            int a,b,c;
            a=dow[0][1];
            b=dow[1][1];
            dow[0][1]=bac[0][1];
            dow[1][1]=bac[1][1];
            bac[0][1]=ups[0][1];
            bac[1][1]=ups[1][1];
            ups[0][1]=mn[0][1];
            ups[1][1]=mn[1][1];
            mn[0][1]=a;
            mn[1][1]=b;
            for(int i=0;i<2;i++)
            {
                for(int j=0;j<2;j++)
                {
                    cout<<mn[i][j]<<" ";
                }
                cout<<endl;
            }
            cout<<endl;
            
        }
        if(moves=='D')
        {
            int a,b,c;
            a=ups[0][1];
            b=ups[1][1];
            ups[0][1]=bac[0][1];
            ups[1][1]=bac[1][1];
            bac[0][1]=dow[0][1];
            bac[1][1]=dow[1][1];
            dow[0][1]=mn[0][1];
            dow[1][1]=mn[1][1];
            mn[0][1]=a;
            mn[1][1]=b;
            for(int i=0;i<2;i++)
            {
                for(int j=0;j<2;j++)
                {
                    cout<<mn[i][j]<<" ";
                }
                cout<<endl;
            }
            cout<<endl;
        }

    }
}