// this program checks whether a password is secure

#include <assert.h>
#include <stdbool.h>
#include <stdio.h>

// Password requirement
const int MIN_LENGTH = 8;


//is_valid_password(s) determines whether or not the string s is a valid password according to the 
//     usual convoluted rules below. Your password must contain:
//		- at least 8 characters
//		- at least one upper case letter (e.g., 'T')
//		- at least one lower case letter (e.g., 'r')
//		- at least one digit (e.g., '1')
//		- at least one special character (e.g., '$') -- see below
//		- no whitespace or non-printable characters
bool is_valid_password(const char *s){
	assert(s);
	int length = 0;
	bool has_ucase = false;
	bool has_lcase = false;
	bool has_digit = false;
	bool has_special_char = false;

	while(s[length] != 0){
		if(s[length] <= ' ' || s[length] == 127 ){
			// whitespace or non-printable character
			return false;
		} else if(s[length] >= 'A' && s[length] <= 'Z'){
			has_ucase = true;
		} else if(s[length] >= 'a' && s[length] <= 'z'){
			has_lcase = true;
		} else if(s[length] >= '0' && s[length] <= '9'){
			has_digit = true;
		} else if((s[length] >= '!' && s[length] <= '/') || (s[length] >= ':' && s[length] <= '@') 
				|| (s[length] >= '[' && s[length] <= '`') || (s[length] >= '{' && s[length] <= '~')){
			has_special_char = true;
		}
		++length;
	}
	//printf("length:%d  ucase?:%d  lcase?:%d  dig?:%d  schar?:%d\n",length,has_ucase,has_lcase,has_digit,has_special_char);
	return (length >= MIN_LENGTH) && has_ucase && has_lcase && has_digit && has_special_char;
}

int main(){
	char *s1 = "GoodPassword1!";
	assert(is_valid_password(s1));

	char *s2 = "Bad password";
	assert(!is_valid_password(s2));
	
	char *s3 = "no_uppercase1";
	assert(!is_valid_password(s3));
	
	char *s4 = "NO_LOWERCASE1";
	assert(!is_valid_password(s4));
	
	char *s5 = "no_Digits";
	assert(!is_valid_password(s5));
	
	char *s6 = "noSpecialChars";
	assert(!is_valid_password(s6));
	
	char *s7 = "$h0rT";
	assert(!is_valid_password(s7));

	char *s8 = "Aa0!!!!!";  //extreme corner case
	assert(is_valid_password(s8));
	
	char *s9 = "Zz9////////";  //extreme corner case
	assert(is_valid_password(s9));
	
	printf("all tests passed!!\n");
}