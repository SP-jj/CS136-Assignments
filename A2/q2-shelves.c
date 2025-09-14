#include <stdio.h>
#include <assert.h>

// max_shelves(ply_width, ply_length, shelf_width, shelf_length) calculates the maximum 
//     amount of shelf_width by shelf_length sized shelves that can be cut out from a 
//     ply_width by ply_length sized piece of plywood
// requires: ply_width, ply_length, shelf_width, shelf_length >= 0
// note: the shelves must either all be cut across the grain, or along it. It is not allowed
//     for some shelves to be cut in a different direction, regardless of if there's enough space for them
int max_shelves(int ply_width, int ply_length, int shelf_width, int shelf_length) {
	assert(ply_width >= 0);
	assert(ply_length >= 0);
	assert(shelf_width >= 0);
	assert(shelf_length >= 0);
	int along_grain = (ply_width / shelf_width) * (ply_length / shelf_length);
	int across_grain = (ply_width / shelf_length) * (ply_length / shelf_width);
	return (along_grain > across_grain)? along_grain : across_grain;
}

// print_results(ply_width, ply_length, shelf_width, shelf_length) prints the result of max_shelves, given the
//     same arguments, respectively, in a user-friendly and verbose format
// requires: ply_width, ply_length, shelf_width, shelf_length >= 0
// effects: sends output to stdout
void print_results(int ply_width, int ply_length, int shelf_width, int shelf_length) {
	assert(ply_width >= 0);
	assert(ply_length >= 0);
	assert(shelf_width >= 0);
	assert(shelf_length >= 0);
  	printf("We can cut a maximum of %d %d x %d shelves from a %d x %d sheet of plywood.\n",
  		max_shelves(ply_width, ply_length, shelf_width, shelf_length), shelf_width, shelf_length,
		ply_width,ply_length);
}

// shelf_test() recursively outputs the result of max_shelves with arguments given by the user
// effects: prints output
//          reads input
// requires: input from stdin has to be nonegative integers
void shelf_test(void){
	int ply_width, ply_length, shelf_width, shelf_length;
	scanf("%d",&ply_width);
	scanf("%d",&ply_length);
	scanf("%d",&shelf_width);
	scanf("%d",&shelf_length);
	assert(ply_width >= 0);
	assert(ply_length >= 0);
	assert(shelf_width >= 0);
	assert(shelf_length >= 0);
	print_results(ply_width, ply_length, shelf_width, shelf_length);
	shelf_test();

}
int main(void) {
  shelf_test();
}