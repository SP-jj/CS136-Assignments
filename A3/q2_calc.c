/////////////////////////////////////////////////////////////////////////////////////////
// INTEGRITY STATEMENT (v4)
//
// By signing your name and ID below you are stating that you have agreed
// to the online academic integrity statement posted on edX:
//////////////////////////////////////////////////////////////////////////////////////////
// INTEGRITY STATEMENT (v4)
//
// By signing your name and ID below you are stating that you have agreed
// to the online academic integrity statement posted on edX:
// (Course > Assignments > Assignment Information & Policies > Academic Integrity Policy)
/////////////////////////////////////////////////////////////////////////////////////////
// I received help from and/or collaborated with:

// the main function from q1 of this assignment, which was (presumably) written
//   by you guys
//
// Name: stef pollo
// login ID: spollo
//////////////////////////////////////////////////////////////////////////////////////////

#include "cs136.h"

// check_input(cmd,value,DIV) checks if the input is valid. If it's valid, the
//    function does nothing. Else, it ends the program. It may print a message
//    about why the input was faulty, too
// effects: may produce output
void check_input(int cmd,int value,int DIV){
  if(INT_MAX == value || INT_MIN == value){
    printf("OVERFLOW\n");
    exit(EXIT_SUCCESS);
  }
  if(0 == value && cmd == DIV){
    printf("DIVIDE BY ZERO\n");
    exit(EXIT_SUCCESS);
  }
}

// overflow() prints warning message and exits program
// effects: produces output
void overflow(void){
  printf("OVERFLOW\n");
  exit(EXIT_SUCCESS);
}

// div_by_zero() prints warning message and exits program
// effects: produces output
void div_by_zero(void){
  printf("DIVIDE BY ZERO\n");
  exit(EXIT_SUCCESS);
}

/////////////////////////////////////////////////////////////////////////////
// Do not modify this function

// You MUST use this function to read in an int from input
// (it uses a method from section 4 -- you don't have to understand it yet)

// read_int_or_exit() reads in an integer from input, or exits (terminates)
//   the program if an int cannot be successfully read in
// note: terminates the program quietly with no output displayed
// effects: reads input
//          may terminate program (a rare side effect we don't normally
//                                 worry about in this course)
int read_int_or_exit(void) {
  int n = 0;
  if (scanf("%d", &n) != 1) {
    exit(EXIT_SUCCESS);
  }
  return n;
}
/////////////////////////////////////////////////////////////////////////////

int main(void) {
  // add implementation
  
  int ADD = lookup_symbol("add");
  int SUB = lookup_symbol("sub");
  int MULT = lookup_symbol("mult");
  int DIV = lookup_symbol("div");
  
  int result = 0;
  
  while(1){
    int cmd = read_symbol();
    int value = read_int_or_exit();
    
    if(cmd == ADD){
      if(value >= 0 && result > INT_MAX - value){
        overflow();
      } else if(value < 0 && result < INT_MIN - value){
        overflow();
      }
      
      result += value;
      
    } else if (cmd == SUB){
      if(value >= 0 && result < INT_MIN + value){
        overflow();
      } else if(value < 0 && result > INT_MAX + value){
        overflow();
      } 
      result -= value;
      
    } else if (cmd == MULT){
      trace_int(value * result);
      if(value >= 0 && result >= 0 && result > INT_MAX / value){
        //printf("Flag1\n");
        overflow();
      } else if(value < 0 && result < 0 && result < INT_MAX / value){
        //printf("Flag2\n");
        overflow();
      } else if(result >= 0 && result > INT_MIN / value){
        //printf("Flag3\n");
        overflow();
      } else if(value >= 0 && result < INT_MIN / value){
        //printf("Flag3\n");
        overflow();
      }
      
      result *= value;
      
    } else if (cmd == DIV){
      if(0 == value){
        div_by_zero();
      }
      
      result /= value;
    }
    
    printf("%d\n",result);
  }
}

