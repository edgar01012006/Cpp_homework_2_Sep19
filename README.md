1) Write two functions add(int, int) and add(double, double) that return the sum.
Call both.

2) Reference Sum
Ask the user for two numbers.

Use references to compute the sum in a function:

void sum(int &a, int &b, int &res) { res = a + b; }

Print the result.

Objective: pass multiple variables by reference.

3) Reference in Array
Create an array int arr[3] = {1,2,3}.

Create a reference to the first element int &r = arr[0];.

Change r and print the array.

Objective: references can alias array elements.

4) Reference and Copy

Ask for a number x.

Make int y = x; (copy) and int &r = x; (reference).

Change y and r.

Print x, y, and r.

5) Two References

Ask for a number x.

Make int &a = x; int &b = x;

Change a, print b.

6) 6.1 Create a reference without assigning it to any variable.

   6.2 Make a reference point to a number literal.

   6.3 Make a reference point to the result of an arithmetic expression.
