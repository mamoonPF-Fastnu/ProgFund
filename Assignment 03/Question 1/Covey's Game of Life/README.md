<h1>Brief Report (Mini Report)</h1><br>
<h3><b>REPORT</b></h3><br>
<p>This is the pseudocode and flowchart for Convey’s Game of Life made with the implementation of dynamic memory allocations , user defined functions,Command line arguments like (int argc, char *argv) where argc is argument count like the programs name and the premade input file provided to it through command line .<\p>

<p>The Convey’s Game of Life use game rules as follows:<br>
1.Two or Three neighbours  Cell is alive(1) at index grid[r][c]<br>
2.Three neighbours  If the cell is dead , it is reproduces at index grid[r][c]<br>
3.Less than Two or Greater than Three  Dies due to under/overpopulation at index [r][c]<br>

<p>The Number of Generations of Game grid is predefined in input file, Generations is simulated using swapping between two dynamically allocated grids.Curr_grid and next_grid.</p>
        <br> 0th Generations -->  Curr_grid <br>
        <br> 1st Generations -->  Next_grid <br>
        <br> 0th Generations -->  Next_grid(swapped) <br>
        <br> 1st Generations -->  Curr_grid <br> <br>
          <p>2nd Generations --> Next_Grid(the 0th generations grid acts as the 2nd generations grid , only two grid manipulate as multiple generations by swapping)</p>
          <br>
          <br><br>
         <br><h1>PSEUDOCODE</h1><\b>
         
                  
        






<h2 align="center">INPUT &OUTPUT SCREENSHOTS</h2>
<h2><p>Sample 1</p></h2>
<img width="636" height="598" alt="Sample 1" src="https://github.com/user-attachments/assets/3f54d278-95c0-45f6-bfe3-9fc8247fa028" />
<img width="163" height="779" alt="Screenshot 2026-11-28 164405" src="https://github.com/user-attachments/assets/94744806-cb73-4669-b3af-907379f5c2f4" />
<br><br>
<h2><p>Sample 2</p></h2>
<img width="329" height="488" alt="Sample 2" src="https://github.com/user-attachments/assets/3245cd99-0a01-40cb-b996-06005304cf2d" />

<img width="163" height="779" alt="Screenshot 2026-11-28 164405" src="https://github.com/user-attachments/assets/718698c7-0188-4a70-8c97-f903051fef7b" />
