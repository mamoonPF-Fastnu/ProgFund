
<h2>1. Mathematical and Algorithmic Foundations of FFT</h2>

<p>
The <b>Discrete Fourier Transform (DFT)</b> serves as a cornerstone of modern digital signal processing, converting discrete time-series or spatial grid samples into their constituent complex frequency components.
</p>

<p>
For an N-element sequence x[n], the mathematical transformation yielding frequency domain components X[k] is defined as:
</p>

<p align="center">
  <b>Discrete Fourier Transform (DFT)</b>
</p>

<p align="center">
  X[k] = Σ x[n] · e<sup>-i(2π/N)kn</sup>
</p>

<p align="center">
  <i>n = 0 to N - 1</i>

</p>

<h3>Computational Complexity of DFT</h3>

<p>
Evaluating this summation directly across N discrete frequency bins requires N complex multiplications and additions per bin, resulting in an overall computational complexity of:
</p>

<p align="center">
  <b>O(N<sup>2</sup>)</b>
</p>

<p>
For high-dimensional datasets, such as three-dimensional magnetic resonance imaging (MRI) volumes or spatial fluid dynamics grids where total elements scale as N<sup>3</sup>, direct DFT evaluation imposes a computational bottleneck of:
</p>

<p align="center">
  <b>O(N<sup>6</sup>)</b>
</p>

<h3>The Cooley–Tukey FFT Algorithm</h3>

<p>
The <b>Cooley–Tukey Fast Fourier Transform (FFT)</b> algorithm resolves this computational bottleneck by exploiting the symmetry and periodicity of the complex exponential twiddle factors:
</p>

<p align="center">
  W<sub>N</sub><sup>kn</sup> = e<sup>-i(2π/N)kn</sup>
</p>

<p>
By recursively decomposing an N-point DFT into two half-size (N/2)-point sub-transforms corresponding to even-indexed and odd-indexed samples, the Cooley–Tukey architecture reduces the overall computational complexity to:
</p>

<p align="center">
  <b>O(N log<sub>2</sub>N)</b>
</p>
<br><br>
<b><h1> Pseudocode</h1></b>

<h1 align="center" text="bold"> INPUT &O OUTPUT SCREENSHOTS</h1>
 <h2><p align="center">Sample 1</p></h2> 
 <img width="232" height="363" alt="Sample 1" src="https://github.com/user-attachments/assets/fbf6f06b-1819-4382-8961-34b480026ea8" />
  <img width="1180" height="606" alt="Screenshot 2026-12-01 123705" src="https://github.com/user-attachments/assets/07e62d47-8acf-4c4e-a27a-0ce308adaf3e" /><br>
        <br>------------------------------------------------------------------------------------------------------------------------------------------<br>

 <h2><p align="center">Sample 2</p></h2>
 <img width="154" height="363" alt="Sample 2" src="https://github.com/user-attachments/assets/11b99eea-c00e-4ed6-a484-ec4d6de1acd6" />
  <img width="1179" height="591" alt="Screenshot 2026-12-01 123945" src="https://github.com/user-attachments/assets/d0006eb9-3ff1-4242-9d6c-e855d646e1c3" />



