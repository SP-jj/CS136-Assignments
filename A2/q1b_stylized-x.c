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

// draw_lines(n) recursively draws the stylized x by drawing each mirrored pair of lines with each call to itself
// requires:	n is positive
//				acc is positive
//				acc <= n
// effect: sends output to stout
// note: does not draw the top and bottom bars
void draw_lines(int n, int acc){
	assert(n > 0);
	assert(acc >= 0);
	assert(acc <= n);
	if(acc == n){
		// draw middle bar
		print_seq(' ',n + 1);
		printf(">");
		print_seq('-',n * 2);
		printf("><");
		print_seq('-',n * 2);
		printf("<\n");
		return;
	}
	// top half
	//printf("		n = %d,  acc = %d\n",n,acc);
	print_seq(' ',acc + 1);
	printf("\\");
	print_seq(' ',n * 2);
	printf("\\");
	print_seq(' ', n * 2 - acc * 2);
	printf("/");
	print_seq(' ', n * 2);
	printf("/\n");

	draw_lines(n, acc + 1);

	// bottom half
	print_seq(' ',acc + 1);
	printf("/");
	print_seq(' ',n * 2);
	printf("/");
	print_seq(' ', n * 2 - acc * 2);
	printf("\\");
	print_seq(' ', n * 2);
	printf("\\\n");
	return;

}

// draw_x(n) draws a stylized x of size n to stdout
// requires: n > 0
// effect: produces output
// note: n corresponds to the number of rows it takes to draw half of the x, 
//     and the number of '+' characters drawn on its top and bottom legs
void draw_x(int n){
	assert(n > 0);
	printf("+");
	print_seq('-', n * 2);
	printf("+");
	print_seq(' ',n * 2 + 2);
	printf("+");
	print_seq('-', n * 2);
	printf("+\n");

	draw_lines(n,0);

	printf("+");
	print_seq('-', n * 2);
	printf("+");
	print_seq(' ',n * 2 + 2);
	printf("+");
	print_seq('-', n * 2);
	printf("+\n");
}


///////////////////////////////////
// DO NOT CHANGE THE BELOW CODE! //
///////////////////////////////////

// read_int_rec() reads from input and draws a stylized x for each value
// effects: reads input
//          produces output
void read_int_rec(void) {
	int n;
	scanf("%d",&n);
	draw_x(n);
	read_int_rec();
	printf("flag\n");
}

int main(void) {


	printf("+--+    +--+\n");
 	printf(" \\  \\  /  /\n");
  	printf("  >--><--<\n");
 	printf(" /  /  \\  \\\n");
	printf("+--+    +--+\n");
	printf("+--------+          +--------+\n");
 	printf(" \\        \\        /        /\n");
  	printf("  \\        \\      /        /\n");
   	printf("   \\        \\    /        /\n");
	printf("    \\        \\  /        /\n");
	printf("     >--------><--------<\n");
	printf("    /        /  \\        \\\n");
	printf("   /        /    \\        \\\n");
	printf("  /        /      \\        \\\n");
	printf(" /        /        \\        \\\n");
	printf("+--------+          +--------+\n");




    read_int_rec();
}