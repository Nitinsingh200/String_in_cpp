#include<iostream>
using namespace std;



// bool checkpalindron( char a[], int n){ 

//      int s=0;
//       int e=n-1;
//       while (s<=e)
//       {
//         if (a[s]!= a[e])
//         {
//             return 0 ;
     
    
//             /* code */
//         }
//         else{
//             s++;
//             e--;

//         }
        
//         /* code */
//       }
//       return 1;
      

//  }

// void reverse( char name[], int n){
//      int s=0;
//       int e=n-1;
//       while (s<e)
//       {
//         swap(name[s++],name[e--]);
//         /* code */
//       }
      
  
// }
// int getlength( char name[]){
//     int count=0;
//     for ( int  i = 0; name[i]!='\0'; i++)
//     {
//         count++;
//         /* code */
//     }
//     return count;
    

// }

//  int main(){
//      char name[20];

//     cout<<" enter youe name "<<endl;
//     cin>>name;
//     // name[2]='\0';

//     cout<<"your name is "<<endl;
//     cout<<name<<endl;
//      int len=getlength(name);
//     cout<<" length"<< len<<endl;
//     reverse(name,len);
//     cout<<"your name is "<<endl;
//     cout<<name<<endl; 
//     // cout<<" check palindrom"<<checkpalindron(name, len);
//     return 0;

//  }

// bool checkpalindron( char a[], int n){ 

//      int s=0;
//       int e=n-1;
//       while (s<=e)
//       {
//         if (a[s]!= a[e])
//         {
//             return 0 ;
     
    
//             /* code */
//         }
//         else{
//             s++;
//             e--;

//         }
        
//         /* code */
//       }
//       return 1;
      

//  }

// void reverse( char name[], int n){
//      int s=0;
//       int e=n-1;
//       while (s<e)
//       {
//         swap(name[s++],name[e--]);
//         /* code */
//       }
      
  
// }

// int getlength( char name[]){
//     int count=0;
//     for ( int  i = 0; name[i]!='\0'; i++)
//     {
//         count++;
//         /* code */
//     }
//     return count;
    

// }

//  int getlength(char name[]){
//     int count =0;
//      for ( int  i = 0; name[i]!='\0'; i++)
//      {
//       count++;

//       /* code */
//      }return count;
     

//  }
//  int main(){
  

//       char name[20];

//     cout<<" enter youe name "<<endl;
//     cin>>name;
//     // name[2]='\0';

//     cout<<"your name is "<<endl;
//     cout<<name<<endl;
//     int len =getlength(name);
//     //  int len=getlength(name);
//     cout<<" length"<< len<<endl;
//     reverse(name,len);
//     cout<<"your name is "<<endl;
//     cout<<name<<endl; 
//     // cout<<" check palindrom"<<checkpalindron(name, len);
//     return 0;


//  }


#include<iostream>
using namespace std;
int palindrom( char name[], int n){
     int s=0; int e =n-1;
     while (s<=e)
     {
        if( name[s] != name[e])
        return 0;


     }
         s++;
         e--;
         return 1;


     
}
int reverse( char name[], int n){
    int s=0;
     int e=n-1;
     while( s<e){
        swap(name[s++],name[e--]);
     }
      
}
 int getlength(char name[]){
    int count =0;
     for( int i=0; name[i]!='\0';i++){
        count++;

     }
     return  count;



 }
 int main(){
    char name[200];
     cin>>name;
     cout<<name;
     int len = getlength( name);
      cout<<len;
      reverse( name,len);
        cout<<name<<endl; 
    cout<<" check palindrom"<<palindrom(name, len);
    return 0;





 }

































// #include<iostream>
// using  namespace std;
//  int main(){
//      string str;
//      getline(cin,str);

//     //   cin>>str;
//       cout<<" enter the string "<<str<<endl;
//  }




// #include<iostream>
// using namespace std;
//  int main(){
//      char str[100];
//       cout<<" enter t the character  array ";
//       cin.getline(str,100);
//        cout<<"output"<<str;
//        return 0;

     
//  }
//  #include<iostream>
// using namespace std;
//  int main(){
//      char  str[]='apna college';
//      int len =0;
//      for( int i=0; i<str[i] !='\0'; i++){
//         len++;

//      }
//       cout<<"length of the string"<<len;

       
     
//  } 


// #include<iostream>
// #include<string>
// using  namespace std;
//  int main(){
//      string str ="hello baccho";
//       for(  char ch : str){
//         cout<<ch;
        
//       }

//  }
