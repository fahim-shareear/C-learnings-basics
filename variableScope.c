#include <stdio.h>

//-------------------- GLOBAL FUNCTIONS ------------------
//WHEN a variable is declared outside of any any function which can be now accessed by any function is called a GLOBAL VARIABLE or GLOBAL SCOPE. Which is hard to debug. Not recommended, but can be used is need. This function can be accidentally modified by any other functoin too.

int result = 0; //IF this type of variables are not declared with const it should be locally declared.



//Here within this local scope it has a variable names "rsult";
int add(int x, int y){
    int result = x + y;;
    return result;
}

int substract(int x, int y){
    int result = x -y;
    return result;
}


//----------------------------- -----------------------
// int withoutArguments(){
//     int result = x - y;
//     return result;
// }

//functions can't see within another funcitons thus we need to pass on arguments. Like the upper functions.

//------------------------------------------------------


int main(){
    //variable scope = Refers to where a variable is recognized and accessible.
    //                 variables can share the same name if they're in different scopes {}.
    //Variables can't share the same name within the sam scope.
    //In different scopes variables can share the same name.

//HERE THIS EXMPLE WILL RESULT IN ERROR SINCE THE SAME VARIABLES NAME HAS BEEN DECLARED WITHIN THE SAME SCOPE.
//{} BRACES CAN BE CALLED AN SCOPE.


    // int result = 9;
    // int result = 9;

//WE CAN CALL THIS VARIABLES AS:
    // int result1 = 0;
    // int result2 = 0;
//like this.


//the main function does has the same variable yet they are not colliding to give an error.
//because they are within their own local scope.

int result = add(3, 4);
printf("%d\n", result);

// int subtract = subtract(5,4); //WE CAN NOT DECLARE VARIABLES LIKE THIS ALSO WITH THE SAME NAME.
// printf("%d\n", subtract);

//CORRECTION:
int remove = substract(5,4);
printf("%d\n", remove);

//writing like this will result in proper calling and it's result.


//writing functions like this will also cause these errors:
// variableScope.c: In function ‘main’:
// variableScope.c:39:16: error: called object ‘subtract’ is not a function or function pointer
//    39 | int subtract = subtract(5,4);
//       |                ^~~~~~~~
// variableScope.c:39:5: note: declared here
//    39 | int subtract = subtract(5,4);
//       |     ^~~~~~~~



    return 0;
}