// write a program for a courier service.
#include <iostream>
using namespace std;
int main (){
    int N;
    cout<<"PLEASE ENTER THE NUMBER OF PARCELS:";
    cin>>N;
    float WEIGHT ;
    float AMOUNT;
    float TOTALAMOUNT=0;
    for(int i=1;i<=N;i++){
        cout<<"PLEASE ENTER THE WEIGHT OF PARCEL "<< i << " in kg " ;
        cin>>WEIGHT;
        if (WEIGHT <= 10){
            AMOUNT=WEIGHT *120;
        }
        else{
            AMOUNT=WEIGHT *150;
        }
        cout<<"Amount For Parcel "<< i << "=" << AMOUNT <<"Rupees"<< endl;
        TOTALAMOUNT=TOTALAMOUNT + AMOUNT ;
    }
    cout<< " THE TOTAL AMOUNT = "<< TOTALAMOUNT <<"Rupees"<< endl;
    return 0;
}
