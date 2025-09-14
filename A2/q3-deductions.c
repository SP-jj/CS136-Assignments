#include <stdio.h>
#include <assert.h>

const int bracket1_thresh = 49020;
const int bracket1_perc = 150;
const int bracket2_thresh = 98040;
const int bracket2_perc = 205;
const int bracket3_thresh = 151978;
const int bracket3_perc = 260;
const int bracket4_thresh = 216511;
const int bracket4_perc = 330;

const int pension_perc = 57;
const int emp_insurance_perc = 158;


// calculate_federal_taxes(base) calculates the amount of federal taxes someone has to
//     pay in cents, given their base pay in cents
// Requires: base >= 0
int calc_taxes_v2(int base){
	int taxes_dollars = 0;
	int taxes_cents = 0;
	int leftover = base;
	if(base/100 > bracket1_thresh){
		taxes_dollars += bracket1_thresh * bracket1_perc;
		leftover -= bracket1_thresh*100;
		
		if(base/100 > bracket2_thresh){
			taxes_dollars += bracket2_thresh * bracket2_perc;
			
			leftover -= bracket2_thresh*100;

			if(base/100 > bracket3_thresh){
				taxes_dollars += bracket3_thresh * bracket3_perc;
				taxes_cents += bracket3_thresh * bracket3_perc /100;
				leftover -= bracket3_thresh*100;
			} else{
				// base <= $151 978
				return taxes_dollars + leftover/100 * bracket3_perc 
					+ taxes_cents + (leftover % 100) * bracket3_perc / 100;
			}
		} else{
			// base <= $98040
			return taxes_dollars + leftover/100 * bracket2_perc 
				+ taxes_cents + (leftover % 100) * bracket2_perc / 100;
		}

	}else{
		// base <= $49020
		return leftover/100 * bracket1_perc + leftover%100 * bracket1_perc / 100;
	}
}





int calculate_federal_taxes(int base) {
	assert(base >= 0);

	
	int taxes = 0;
	int leftover = base;
	int leftover_dollars = base / 100;
	int leftover_cents = base % 100;

	if(base < bracket1_thresh){
		return leftover/100 * bracket1_perc / 10 + leftover_cents * bracket1_perc / 1000;
	} else{
		taxes += bracket1_thresh * bracket1_perc;
		leftover_dollars -= bracket1_thresh;
	}
	if(base < bracket2_thresh){
		return (taxes + leftover_dollars * bracket2_perc) / 10 +  (taxes + leftover_cents * bracket2_perc) / 1000;
	} else{
		taxes += bracket2_thresh * bracket2_perc;
		leftover -= bracket2_thresh;
	}

	if(base < bracket3_thresh){
		return (taxes + leftover * bracket3_perc) / 1000;
	} else{
		taxes += bracket3_thresh * bracket3_perc;
		leftover -= bracket3_thresh;
	}

	if(base > bracket4_thresh){
		leftover -= bracket4_thresh;
		taxes += leftover * bracket4_perc;
	}
	printf("Flag 6:  taxes= %d\n",taxes);
	return taxes / 1000;
}

// calculate_premiums(base) calculates the sum of the premiums someone recieves, in cents, 
//   based off of their base pay, also in cents
// Requires: base >= 0
int calculate_premiums(int base) {
	//printf("flag 7:  base= %d\n",base);
	assert(base >= 0);

	int base_dollars = base / 100;
	int base_cents = base % 100;
	int prem_dollars = (base_dollars * pension_perc)/10 + (base_dollars * emp_insurance_perc) / 100;
	int prem_cents = (base_cents * pension_perc)/1000 + (base_cents * emp_insurance_perc) / 10000;

	return prem_dollars + prem_cents;
}

// num_digits(n) counts the number of digits in n
// requires: n >= 0
int num_digits(int n){
	//printf("num_digits:  n=%d\n",n);
	assert(n >= 0);
	if(n < 10){
		return 1;
	}
	return num_digits(n / 10) + 1;
}

// print_seq(ch,n) prints letter ch repeated n times(with no delimiters)
// requires: n >= 0
// effects: sends output to stdout
void print_seq(char ch, int n){
	assert(n >= 0);
	if(0 == n){
		return;
	}
	printf("%c",ch);
	print_seq(ch, --n);
}

// print_formatted_money(n) outputs n fromated in accordance with the specifications for output_pay(base)
// requires: n >= 0
//           n is in dollars
// effects: sends output to stdout
void print_formatted_dollars(int n){
	if(n < 1000){
		printf("%d",n);
		return;
	}
	print_formatted_dollars(n / 1000);
	printf(",%03d",n%1000);
}


// output_pay(base) prints the base pay, along with the total fedral taxes owed, and the 
//    cpp and ei prmiums, all in dollars
// requires: base >= 0
// effects: sends output to stdout
void output_pay(int base) {
	int taxes = calculate_federal_taxes(base);
	int premiums = calculate_premiums(base);
	int base_doll_dig = num_digits(base / 100);
	int taxes_spacing = base_doll_dig - num_digits(taxes/100) + base_doll_dig/4;
	int premiums_spacing = base_doll_dig - num_digits(premiums/100) + base_doll_dig/4;
  	printf("$ ");
	print_formatted_dollars(base / 100);
	printf(".%02d Base Pay\n", base % 100);
	printf("$ ");
	print_seq(' ',taxes_spacing);
	print_formatted_dollars(taxes / 100);
	printf(".%02d Federal Taxes\n", taxes % 100);
	printf("$ ");
	print_seq(' ',premiums_spacing);
	print_formatted_dollars(premiums / 100);
	printf(".%02d CPP and EI Premiums\n", premiums % 100);
	
}


/////////////////////////////////////////////
// DO NOT MODIFY THE CODE BELOW
/////////////////////////////////////////////
// read_int_rec() reads from input and outputs the
//   results from output_pay()
// effects: reads input
//          produces output
void read_int_rec(void) {
  int n;
  scanf("%d",&n);
  
    output_pay(n);
    read_int_rec();
  
}
int main(void) {
	
	printf("%d\n",calc_taxes_v2(5000000));
	//read_int_rec();

}