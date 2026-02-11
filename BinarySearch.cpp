#include<iostream>
using namespace std;
int main()
{
    int arr[]={3,5,9,13,24,32};
    int size=sizeof(arr)/sizeof(int);
    //cout<<size<<"\n";
    int st=0;
    int end=(size-1);
    int target=9;
    int mid=st+((end-st)/2);
    int count=-1;
    while(st<=end)
    {
        if (target==arr[mid])
        {
           cout<<"found at index of array :" <<mid;
           count=mid;
           break;
           
        }
        else if (target<arr[mid])
        {
            end=mid-1;
            mid=st+((end-st)/2);
        }
        else if(target>arr[mid])
        {
            st=mid+1;
            mid=st+((end-st)/2);

        }
       // mid=st+((end-st)/2);
        
      
                
    }

    if(count==-1)
    {
        cout<<"not found";
    }
    
    return 0;
    
     
}