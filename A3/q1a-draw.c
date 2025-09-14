#include <stdio.h>
#include <assert.h>


// draw_box(width, height, c) draws a filled-in box of the given dimensions made up of
//   the char c
// effects: produces output
//          reads input
// requires: width, heigth > 0
//           '!' <= c <= '~'
void draw_box(int width, int height, char c){
	assert(width > 0);
	assert(height > 0);
	
	assert( c >= '!' && c <= '~');

	for(int i = 0; i < height; ++i){
		for(int j = 0; j < width; ++j){
			printf("%c",c);
		}
		printf("\n");
	}
}

// draw_fancy_halves(size,acc) draws the 2nd to 2nd last lines of a 
//    fancy box of 2*size by 2*size
// effects: produces output
//          reads input
// requires: size > acc >= 0
void draw_fancy_halves(int size, int acc){
	assert(acc >= 0);
	assert(size >= acc);
	
	// base case
	if(0 == acc){
		return;
	}

	printf("|");

	// top left
	for(int i=1;i<size;++i){
		if(i == acc){
			printf("/");
			continue;
		}
		printf(" ");
	}
	// top right
	for(int i = size-1;i > 0;--i){
		if(i == acc){
			printf("\\");
			continue;
		}
		printf(" ");
	}
	printf("|\n");

	draw_fancy_halves(size, acc-1);

	printf("|");
	// bottom left
	for(int i=1;i<size;++i){
		if(i == acc){
			printf("\\");
			continue;
		}
		printf(" ");
	}
	// bottom right
	for(int i = size-1;i > 0;--i){
		if(i == acc){
			printf("/");
			continue;
		}
		printf(" ");
	}
	printf("|\n");
}

// n = 4
// +------+
// |  /\  |  acc = 3
// | /  \ |  acc = 2
// |/    \|  acc = 1
// |\    /|
// | \  / |
// |  \/  |
// +------+

// n = 5
// +--------+
// |   /\   |  acc = 4
// |  /  \  |  acc = 3
// | /    \ |  acc = 2
// |/      \|  acc = 1
// |\      /|
// | \    / |
// |  \  /  |
// |   \/   |
// +--------+

// draw_fancy_box(size) prints a box with sides of length 2 * size
//   made up of the '+' char
// effects: produces output
//          reads input
// requires: size > 0
void draw_fancy_box(int size){
	assert(size > 0);

	printf("+");
	for(int i = 0; i< 2 * (size - 1);++i){
		printf("-");
	}
	printf("+\n");

	if(size % 2 == 0){
		draw_fancy_halves(size, size -1);
	} else{
		draw_fancy_halves(size, size -1);
	}

	printf("+");
	for(int i = 0; i< 2 * (size - 1);++i){
		printf("-");
	}
	printf("+\n");

}

// +----+
// | /\ |
// |/  \|
// |\  /|
// | \/ |
// +----+


int main(void) {
	draw_box(3,4,'@');
	draw_fancy_box(3);
	draw_fancy_box(4);
	draw_fancy_box(5);
}