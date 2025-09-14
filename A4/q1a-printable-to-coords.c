/////////////////////////////////////////////////////////////////////////////////////////
// INTEGRITY STATEMENT (v4)
//
// By signing your name and ID below you are stating that you have agreed
// to the online academic integrity statement posted on edX:
// (Course > Assignments > Assignment Information & Policies > Academic Integrity Policy)
/////////////////////////////////////////////////////////////////////////////////////////
// I received help from and/or collaborated with:

// none
//
// Name: stef pollo
// login ID: spollo
//////////////////////////////////////////////////////////////////////////////////////////

#include <assert.h>
#include <stdio.h>


const char first_printable_char = 32;
const char last_printable_char = 95;
const char interval_size = 64;
const char chunk = 4;

// coords_to_printable(x, y, z) Return a printable char, between 32 and 95,
//   corresponding to the coordinates (x, y, z).
// requires: 0 <= x, y, z < 4
char coords_to_printable(char x, char y, char z) {
  assert(0 <= x && x < chunk);
  assert(0 <= y && y < chunk);
  assert(0 <= z && z < chunk);
	return first_printable_char + z * chunk * chunk + y * chunk + x;
}

// printable_to_coords(ch,x,y,z) assigns coordinate values represented by ch to x, y, and z
// effects: mutates values that the pointers x,y, and z point to to the coordinates
//     of ch
// requires: none of the pointers are null
//           32 <= ch <= 95
void printable_to_coords(char ch, char *x, char *y, char *z) {
  // your implementation goes here
  assert(x);
  assert(y);
  assert(z);
  assert(first_printable_char <= ch);
  assert(ch <= last_printable_char);

  ch -= first_printable_char;
  *x = ch % chunk;
  ch /= chunk;
  *y = ch % chunk;
  ch /= chunk;
  *z = ch;


}


int main(void) {
  char x = 0;
  char y = 0;
  char z = 0;
  char printable = 0;

	// Tests to verify that printable_to_coords reverses coords_to_printable.
	printable = coords_to_printable(1,2,3);
	printable_to_coords(printable, &x, &y, &z);
	assert(x == 1 && y == 2 && z == 3);

	printable = coords_to_printable(0,1,1);
	printable_to_coords(printable, &x, &y, &z);
	assert(x == 0 && y == 1 && z == 1);

	// my tests
	printable = coords_to_printable(0,0,0);
	printable_to_coords(printable, &x, &y, &z);
	assert(x == 0 && y == 0 && z == 0);

	printable = coords_to_printable(3,3,3);
	printable_to_coords(printable, &x, &y, &z);
	assert(x == 3 && y == 3 && z == 3);
	
	printable = coords_to_printable(2,3,0);
	printable_to_coords(printable, &x, &y, &z);
	assert(x == 2 && y == 3 && z == 0);
}