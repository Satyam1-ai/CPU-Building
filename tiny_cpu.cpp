#include <bits/stdc++.h>
using namespace std;

uint8_t RAM[256];
uint8_t R[4];

uint8_t PC=0;
uint8_t running=1;

uint8_t fetch(){
	int value=RAM[PC];
	PC++;
	return value;

}




int main(){
	int p=0;
	uint8_t number=55;
	RAM[p++]=0; //loading the opcode which is to  LOAD the data
	RAM[p++]=1;  // REGISTER NUMBER
	RAM[p++]=2;   // VALUE TO TRANSFER
	RAM[p++]=0;
	RAM[p++]=2;
	RAM[p++]=10;

	RAM[p++]=255; //OPCODE TO HALT OR PAUSE 
	
	while(running){
		int x=fetch();
		if(x==0){
			uint8_t regID=fetch();
			uint8_t value=fetch();
			R[regID]=value;

		}

		if(x==255)
			break;
	}

	cout<<"The values on the reigistors are ..:: "<<int(R[1])<<" and "<<int(R[2]);
	

}



