#include <iostream>
using namespace std;
int main(){
    string data;
    cout<<"Enter data to calculate CRC: ";
    cin>>data;
    string val;
    cout<<"Enter the generator:";
    cin>>val;
    string append=string(val.length()-1,'0');
    string message=data+append;
    cout<<"Message after appending zeros: "<<message<<endl;
    int m = val.length();
    string temp=message;
    for(int i=0;i<=message.length()-m;i++){
        if(temp[i]=='1'){
            for(int j=0;j<m;j++){
                temp[i+j]=temp[i+j]==val[j]?'0':'1';
            }
        }
    }
    string checksum=temp.substr(temp.length()-m+1);
    cout<<"Checksum: "<<checksum<<endl;
    string codeword=data+checksum;;
    cout<<"Codeword: "<<codeword<<endl;
    temp=codeword;;
    for (int i=0;i<=temp.length()-m;i++){
        if(temp[i]=='1'){
            for(int j=0;j<m;j++){
                temp[i+j]=temp[i+j]==val[j]?'0':'1';
            }
        }
    }
    string rem=temp.substr(temp.length()-m+1);
    if(rem.find('1')==string::npos){
        cout<<"No error detected in codeword."<<endl;
    }else{
        cout<<"Error detected in codeword."<<endl;
    }
    return 0;
}