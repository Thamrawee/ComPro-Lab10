#include<iostream>
using namespace std;

//Write the function printO() here
//ขอให้เติมมาเฉพาะ function printO() โดยที่ไม่ต้องเติม function main() มาในช่องนี้
void printO(int N,int M){
    if (M>0 && N>0){
        int i,j;
        for (i=0;i<N;i++){
            for (j=0;j<M;j++){
                cout << 'O';
            }
            cout << "\n";
        }
    } else {
        cout << "Invalid input";
    }
    
}

int main(){
	
	printO(2,2);
	cout << "\n";
	
	printO(3,5);
	cout << "\n";	
	
	printO(5,3);
	cout << "\n";	
	
	printO(0,3);
	cout << "\n";	
	
	printO(7,-1);
	cout << "\n";	
	
	return 0;
}
