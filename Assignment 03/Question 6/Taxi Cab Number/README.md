<h1><b>MINI REPORT</b></h1> <br>

<h1><b> Introduction</b></h1>

<p>This program finds the first N Taxicab Numbers using C. A Taxicab Number is a positive integer that can be expressed as the sum of two positive cubes in at least two different ways.</p> <br>

<h2><b> Working of the Program</b></h2>
<ul>
<li>Takes N as input from the user or command-line argument.</li>
<li>Validates the input using strtoull().</li>
<li>Generates pairs of positive integers and calculates their cube sums.</li>

Stores each pair and its cube sum in a dynamically allocated array of structures.

Uses qsort() to arrange the pairs in ascending order of their cube sums.

Groups equal sums and identifies numbers having at least two different representations.

Expands the search limit until at least N qualifying numbers are found.

Displays the results and frees allocated memory.
