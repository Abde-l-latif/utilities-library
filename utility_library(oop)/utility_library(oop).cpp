#include <iostream>
#include "cls_util.h";
using namespace std;


int main()
{

	cls_util::s_rand();

	cout << cls_util::encrypt_pass("hamza_outegnit", 20) << endl ;

	cls_util::print_generated_keys(10 ,cls_util::capital_letter , 10 , 20);

	int arr[100] = { 100 ,50 , 60, 75 };

	cls_util::shuffle_num_arr(arr, 4); 

	for (short i = 0; i < 4; i++)
	{
		cout << arr[i] << " ";
	}

	return 0 ;
}
