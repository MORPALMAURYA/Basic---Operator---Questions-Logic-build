#include<iostream>
using namespace std;
void squarePattern(int num){

    int i=0;
    int j =0;

    for(i=0; i<num ; i++){
        for(j=0; j<num; j++){

            cout<<"* ";
        }
            cout<<endl;

    }
}

void rectanglestar(int l , int w){
 for(int i =0; i<l; i++){
    for(int j = 0; j<w; j++){
    cout<<"* ";
    }
    cout<<endl;
 }
}

void rectAngleHellow(int x, int y){

    for(int i =0; i<x; i++){
        for(int j=0; j<y; j++){
            if(i == 0 || i == x-1 || j == 0 || j == y-1){
                cout<<"* ";
            }
            else{
                cout<<"  ";
            }
           
        }
          cout<<endl;

       
    }
}

void squareHellow(int n){

    for(int row = 0; row<n; row++){
        for(int col = 0; col<n; col++){
            if(row == 0 || row == n-1 || col == 0 || col == n-1){
                cout<<"* ";
            }
            else{
                cout<<"  ";
            }
        }
        cout<<endl;
    }
}
  

void halfPramid(int num){

    for(int row = 0; row<num; row++){
        for(int col = 0; col<row+1; col++ ){

            cout<<"* ";
        }
        cout<<endl;
    }
}

void invertedHalfPramid(int num){
    for(int row = 0; row <num; row++){
        for(int col = 0; col<num-row; col++){

            cout<<"* ";
        }
        cout<<endl;
    }
}


void helfHellowPramid(int num){
    for(int row = 0; row < num; row++)
    {
        for(int col = 0; col < row+1; col++){
            if(row == 0 || row == num-1|| col == 0 || row == col ){
            cout<<"* ";
            }
            else{
                cout<<"  ";
            }
        }
        cout<<endl;
    
    }
}


void invertedHelfHellowPramid(int n){
    for(int row = 0; row < n; row++){
        for(int col = 0; col < n-row; col++)
        {
            if(row == 0 || row == n-1 || col == 0 || row+col == n-1){

                cout<<"* ";
            }
            else{
                cout<<"  ";
            }
        }
        cout<<endl;
    }
}

void halfnumericPramid(int n){
    for(int row = 0; row<n; row++){
        for(int col = 0; col <row+1; col++){
            cout<<row+1<<" ";
        }

        cout<<endl;
    }
}

void numbericpramid(int n){
    for(int row = 0; row<n; row++){
        for(int col = 0; col <row+1; col++){
        cout<<col+1<<" ";
        }
        cout<<endl;
    }
}

void fullPramid(int n){
 
  for(int row = 0; row<n; row++){
    // printing space 
    for(int col = 0; col<n-row-1; col++)
    cout<<" ";

    // printing star
    for(int col =0 ; col <row+1; col++) 
          cout<<"* ";

    cout<<endl;
  }
}

void invertedFullPramid(int n){
    for(int row = 0; row<n; row++){
        // printing space 
          for(int col = 0; col <row; col++)
          cout<<" ";

          // printing star
          for(int col = 0; col<n-row; col++)
          cout<<"* ";

          cout<<endl;

    }
}
void diamond(int n){
    fullPramid(n);
        invertedFullPramid(n);

}

int main()
 {

    int n;
     
    cout<<"Enter the number "<<endl;
    cin>>n;

    fullPramid(n);



    // int length ,width;
    // cout<<"Enter Length and width"<<endl;
    // cin>>length>>width;

    // rectAngleHellow(length,width);



    //  int n;
    //  cout<<"Enter the number";
    //  cin>>n;
    //  squarePattern(n);

    // int length;
    // int width;
    // cout<<"Enter length And width \n";
    // cin>>length>>width;

    // rectanglestar(length,width);

    return 0;
 }
