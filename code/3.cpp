#include <iostream>
using namespace std;

int main() {
	// your code goes here
	int r;
	cin>>r;
	if(r<=100&&r>50) cout<<"50"<<endl;
	else if(0<r<51) cout<<"100"<<endl;
	else if (r>100) cout<<"0"<<endl;
	return 0;
}
