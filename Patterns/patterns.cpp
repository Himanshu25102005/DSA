 #include <iostream>
using namespace std;

/*
O/p 
*****
*****
*****
*****
*****

int main(){
    for(int i =0; i<5; i++){
        for(int j=0; j<5; j++){
            cout<<"*";
        }
        cout<<endl;
    }
}


 */

/* 
O/P =
*
**
***
****
*****

 int main(){
    for(int i=0; i<5;i++){
        for(int j=0; j<=i; j++){
            cout<<"*";
        }
        cout<<endl;
    }
 }
 */

/* 
O/P=
1
12
123
1234
12345

 int main(){
    for(int i = 1;i<=5;i++){
        for(int j = 1; j<=i; j++){
            cout<<j;
        }
        cout<<endl;
    }
 } */

/* 
O/P=
1
22
333
4444
55555


int main(){
    for(int i = 1;i<=5;i++){
        for(int j = 1; j<=i; j++){
            cout<<i;
        }
        cout<<endl;
    }
 }  */

/* 
O/P=
*****
****
***
**
*

 int main (){
    int n = 5;
    for(int i =0; i <n; i++){
        for (int j=0; j<(n-i); j++){
            cout<<"*";
        }
        cout<<endl;
    }
 } */

/* 
O/P 
12345
1234
123
12
1

int main (){
    int n = 5;
    for(int i=1; i<=n; i++){
        for(int j =1; j<=(n-i+1); j++){
            cout<<j;
        }
        cout<<endl;
    }
}
 */

/*  
O/P
       
   *
  ***
 *****
*******

int main (){
    int n =5;
    for(int i=0; i<5; i++){
        for(int j =0; j<(n-i-1); j++){
            cout<<" ";
        }
        for (int k=0; k<(2*i+1); k++){
                cout<<"*";
            }
        for(int j =0; j<(n-i-1); j++){
            cout<<" ";
        }
        cout<<endl;
    }
} 

*/

/* 
O/P 
*********
 ******* 
  *****
   ***
    *
    * 
 int main (){
    int n=5;
    for(int i=0; i<n;i++){
        for(int j=0 ; j<i; j++){
            cout<<" ";
        }
        for(int k=0; k<(2*n-2*i-1); k++){
            cout<<"*";
        }
        for(int l=0 ; l<i; l++){
            cout<<" ";
        }
        cout<<endl;
    }
 } */

/* 
O/P 

                   *
                  ***
                 *****
                *******
               *********
              ***********
             *************
            ***************
           *****************
          *******************
         *********************
        ***********************
       *************************
      ***************************
     *****************************
    *******************************
   *********************************   
  ***********************************
 *************************************
***************************************
***************************************
 *************************************
  ***********************************
   *********************************   
    *******************************
     *****************************
      ***************************
       *************************
        ***********************
         *********************
          *******************
           *****************
            ***************
             *************
              ***********
               *********
                *******
                 *****
                  ***
                   *


 int main(){

    int a;
    cin>>a;
   int n =a/2;
    for(int i=0; i<n; i++){
        for(int j =0; j<(n-i-1); j++){
            cout<<" ";
        }
        for (int k=0; k<(2*i+1); k++){
                cout<<"*";
            }
        for(int j =0; j<(n-i-1); j++){
            cout<<" ";
        }
        cout<<endl;
    }

    for(int i=0; i<n;i++){
        for(int j=0 ; j<i; j++){
            cout<<" ";
        }
        for(int k=0; k<(2*n-2*i-1); k++){
            cout<<"*";
        }
        for(int l=0 ; l<i; l++){
            cout<<" ";
        }
        cout<<endl;
    }

    
 } */

/* 
O/P 
*
**
***
****
*****
******
*****
****
***
**
*

 int main(){
    int n =10;
    for(int i=0; i<n/2+1; i++){
        for(int j=0; j<i+1; j++){
            cout<<"*";
        }
        cout<<endl;
    }

    for(int i=0; i<n/2; i++){
        for(int j=0; j<n/2-i; j++){
            cout<<"*";
        }
        cout<<endl;
    }
 }
 */

/*  
O/P 
1
01
101
0101
10101
int main(){
    int n =5;
    for(int i=0; i<n; i++){
        for(int j=0; j<=i; j++){
            if(i==j || (i-j)%2==0){
                cout<<"1";
            } else {
                cout<<"0";
            }
        }
        cout<<endl;
    }
} */

int main(){
    int n =4;
    for(int  i=0; i<n; i++){
        for(int j=0; j<i+1; j++){
                cout<<j+1;
        }
        for(int k =0; k<2*(n-i-1); k++){
            cout<<"_";
        }
        for(int l=i+1; l>0; l--){
                cout<<l;
        }
        cout<<endl;
    }
}