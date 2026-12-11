<h1><b>MINI REPORT</b></h1> <br>

<h1><b> Introduction</b></h1>

<p>This program finds the first N Taxicab Numbers using C. A Taxicab Number is a positive integer that can be expressed as the sum of two positive cubes in at least two different ways.</p> <br>

<h2><b> Working of the Program</b></h2>
<ul>
<li>Takes N as input from the user or command-line argument.</li>
<li>Validates the input using strtoull().</li>
<li>Generates pairs of positive integers and calculates their cube sums.</li>
<li>Stores each pair and its cube sum in a dynamically allocated array of structures.</li>
<li>Uses qsort() to arrange the pairs in ascending order of their cube sums.</li>
<li>Groups equal sums and identifies numbers having at least two different representations.</li>
<li>Expands the search limit until at least N qualifying numbers are found.</li>
<li>Displays the results and frees allocated memory.</li>

<h1><b>PSEUDOCODE</b></h1></b>
<img width="2224" height="3163" alt="Scanned_20261211-1728-01" src="https://github.com/user-attachments/assets/c941e60a-f9dc-4a69-b435-9f2720f27038" />
<img width="2195" height="3470" alt="Scanned_20261211-1728-02" src="https://github.com/user-attachments/assets/166672bf-e9a0-4d4b-a5ea-c7e258127a25" />
<br>
<h1><b>FLOWCHART</b></h1><br>
<img width="2230" height="3137" alt="Scanned_20261211-1731-01" src="https://github.com/user-attachments/assets/dce40fc7-609e-4924-bc8e-f48b09344f9b" />
<img width="2287" height="3560" alt="Scanned_20261211-1731-02" src="https://github.com/user-attachments/assets/a57e3381-695c-4628-a9f2-1237ff917116" />
<br><br>
<h1><b>OUTPUT SCREENSHOTS</b></h1><br>
<h2><b>SAMPLE 1</b></h2><br>
<img width="1481" height="763" alt="Screenshot 2026-12-09 225903" src="https://github.com/user-attachments/assets/b9bbba48-7d8b-44a8-8979-3be75b05e334" /><br>
<h2><b>SAMPLE 2</b></h2><br>
<img width="1477" height="767" alt="Screenshot 2026-12-09 230025" src="https://github.com/user-attachments/assets/1d7ad2ef-7fc8-4410-95d3-4b6250dae86e" />







