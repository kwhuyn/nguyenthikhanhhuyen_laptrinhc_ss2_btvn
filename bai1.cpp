#include <stdio.h>

int main(){
    // short: kieu so nguyen nho co dau. Thong thuong kich thuoc la 4 byte
    short short_number =32767;
    	
    // int: kieu so nguyen co dau tieu chuan. Thong thuong kich thuoc la 4 byte
    int int_number =-2147483647;
		
   	//long: kieu so nguyen co dau co ban lon hon int. Thong thuong kich thuc la 4 byte hoac 8 byte
    long long_number = 2147483647L;
    	 
    //kieu so nguyen co dau rat lon. Thong thuong kich thuc la 8 byte 
    long long long_long_number = 9223372036854775807LL;
    
    // unsigned short: Kieu so nguyen nho khong dau. Chi luu so duong. Kich thuoc 2 byte.
    unsigned short unsigned_short_number = 65535;

    // unsigned long: Kieu so nguyen khong dau lon. Chi luu so duong. Kich thuoc 4 byte hoac 8 byte.
   	unsigned long unsigned_long_number = 4294967295UL;

    // unsigned long long: Kieu so nguyen khong dau rat lon. Chi luu so duong. Kich thuoc 8 byte.
    unsigned long long unsigned_long_long_number = 18446744073709551615ULL;

	// char: Kieu ky tu, luu mot ky tu don le. Kich thuoc thong thuong la 1 byte.
    char character = 'A';
    
	// In gia tri cua cac bien ra man hinh
    printf("short: %hd\n", short_number);
    printf("int: %d\n", int_number);
    printf("long: %ld\n", long_number);
    printf("long long: %lld\n", long_long_number);
    printf("unsigned short: %hu\n", unsigned_short_number);
    printf("unsigned long: %lu\n", unsigned_long_number);
    printf("unsigned long long: %llu\n", unsigned_long_long_number);
    printf("char: %c\n", character);	
    
    return 0;
}
