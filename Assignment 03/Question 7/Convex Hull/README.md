<h1><b>MINI REPORT</b></h1> <br>

<h1><b> Introduction</b></h1><br>

<p>This program finds the Convex Hull of a given set of 2D points and calculates its total perimeter using C.
It uses the Jarvis March (Gift Wrapping) algorithm to identify the outer boundary of the points.<p><br>

<h2><b>Working of the Program</b></h2><br>
<ol><li>Opens cords.txt and reads the number of points and their coordinates.</li>
<li>Stores the points in a dynamically allocated array of Dot structures.</li>
<li>Finds the leftmost point to start the convex hull.</li>
<li>Uses the cross product to find the next boundary point.</li>
<li>Stores each boundary edge in an array of Line structures.</li>
<li>Repeats until it reaches the starting point.</li>
<li>Calculates and displays the length of each edge.</li>
<li>Adds all edge lengths to calculate the total perimeter.</li>
<li>Frees the dynamically allocated memory.</li></ol><br><br>

<h1><b>PSEUDOCODE</b></h1></b>
<img width="2297" height="3534" alt="Scanned_20261212-1451-01" src="https://github.com/user-attachments/assets/06cc8166-d517-403e-a02a-7a2244b94f43" />
<img width="2374" height="3548" alt="Scanned_20261212-1451-02" src="https://github.com/user-attachments/assets/07f92e97-bcec-4049-832d-e256961dc436" />

<br>
<h1><b>FLOWCHART</b></h1><br>
<img width="2467" height="3734" alt="Scanned_20261212-1450" src="https://github.com/user-attachments/assets/be010fdf-5007-4051-a671-b1e019e89221" />

<br><br>
<h1><b>OUTPUT SCREENSHOTS</b></h1><br>
<h2><b>SAMPLE 1</b></h2><br>
<img width="1478" height="912" alt="Sample 1" src="https://github.com/user-attachments/assets/dc509244-089e-48bd-afff-c5e614ece2c1" /><br>
<h2><b>SAMPLE 1 OUTPUT</b></h2>
<img width="1476" height="765" alt="Sample 1 Output " src="https://github.com/user-attachments/assets/b267c829-6ecd-442d-8682-66fcf0374ecb" />


<h2><b>SAMPLE 2</b></h2><br>
<img width="1135" height="743" alt="Sample 2" src="https://github.com/user-attachments/assets/a4a53565-0699-4ab7-9ef0-015a3a4cdea9" /><br>
<h2><b>SAMPLE OUTPUT 2</b></h2>
<img width="1477" height="754" alt="Sample 2 Output" src="https://github.com/user-attachments/assets/b45e61d2-af45-411d-8af4-45c88c5146eb" />


