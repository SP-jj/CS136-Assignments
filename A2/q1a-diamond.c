	#include <stdio.h>
	#include <assert.h>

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

// round_up(num,denom) returns the quotioent of num/denom, rounded up
//    to the next greater integer
// requires: num >= 0
//           denom > 0
int round_up(int num, int denom){
	assert(num >= 0);
	assert(denom > 0);
	if(num % denom == 0){
		return num / denom;
	} else{
		return num / denom + 1;
	}
}

// draw_lines(n,acc) draws the diamond of sie n line by line
// note: does not print the asterisks at the tips of the diamond
// requires:
//     n is an odd, positive integer
//     acc is an odd, positive integer
//     acc <= n
// effects: produces output to stdout
void draw_lines(int n, int acc){
	assert(n > 0 && (n % 2));
	assert((acc > 0 && (acc % 2)) || acc == 0);
	assert(n >= acc);

	//print top line
	int whitespaces = round_up(n - acc, 2);
	print_seq(32, whitespaces);	
	printf("/");
	print_seq('o',acc);
	printf("\\\n");
	
	//recursive call
	if(acc < n){
		draw_lines(n, acc+2);
	}

	// print bottom mirror line
	print_seq(32, whitespaces);
	printf("\\");
	print_seq('o',acc);
	printf("/\n");
}

// draw_diamond(n) draws a diamond as output with size n
// requires: n is an odd, positive integer
void draw_diamond(int n){
	printf("\n");
	print_seq(32, round_up(n, 2));
	printf("*\n");
	draw_lines(n, 1);
	print_seq(32, round_up(n, 2));
	printf("*\n");
}




///////////////////////////////////
// DO NOT CHANGE THE BELOW CODE! //
///////////////////////////////////

// read_int_rec() reads from input and draws a diamond for each value
// effects: reads input
//          produces output
void read_int_rec(void) {
 	int n;
  	scanf("%d",&n);
	draw_diamond(n);
	read_int_rec();
  
}

int main(void) {
	print_seq('d', 5);

	// n=5
	printf("   *\n");
	printf("  /o\\\n");
	printf(" /ooo\\\n");
	printf("/ooooo\\\n");
	printf("\\ooooo/\n");
	printf(" \\ooo/\n");
	printf("  \\o/\n");
	printf("   *\n");
	printf("\n\n");

	//n=1
	printf(" *\n");
	printf("/o\\\n");
	printf("\\o/\n");
	printf(" *\n");
	printf("\n\n");


	//n=9
	printf("     *\n");
	printf("    /o\\\n");
	printf("   /ooo\\\n");
	printf("  /ooooo\\\n");
	printf(" /ooooooo\\\n");
	printf("/ooooooooo\\\n");
	printf("\\ooooooooo/\n");
	printf(" \\ooooooo/\n");
	printf("  \\ooooo/\n");
	printf("   \\ooo/\n");
	printf("    \\o/\n");
	printf("     *\n");
	
    read_int_rec();
}