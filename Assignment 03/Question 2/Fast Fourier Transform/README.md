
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

<h3>DFT vs. FFT: Complexity Comparison</h3>

<table>
  <tr>
    <th>Algorithm</th>
    <th>Time Complexity</th>
    <th>Approach</th>
  </tr>
  <tr>
    <td>Direct DFT</td>
    <td>O(N<sup>2</sup>)</td>
    <td>Direct summation</td>
  </tr>
  <tr>
    <td>Cooley–Tukey FFT</td>
    <td>O(N log<sub>2</sub>N)</td>
    <td>Divide and conquer</td>
  </tr>
</table>

<h3>Application to Multidimensional Data</h3>

<p>
When extended to multi-dimensional data grids, this divide-and-conquer strategy forms the foundation of high-performance physical simulations and spatial spectral analysis.
</p>

<p>
The FFT makes frequency-domain analysis computationally practical for large-scale datasets by significantly reducing the number of operations required compared to direct DFT evaluation.
</p>

