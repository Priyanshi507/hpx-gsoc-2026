# HPX Parallel Matrix Multiplication
### GSoC 2026 — STE||AR Group mandatory task

## What this does
Implements parallel matrix multiplication using HPX's parallel
execution model (`hpx::experimental::for_loop` with 
`hpx::execution::par`). Each row of the result matrix C is 
computed in parallel across HPX worker threads.

## Algorithm
For matrices A (N×N) and B (N×N):
- Outer loop over rows runs in parallel via HPX
- Inner loops compute dot products sequentially per row
- Result verified: C[i][j] = 512.0 for N=256, A=1.0, B=2.0

## Build instructions

### Prerequisites
- HPX 2.0.0
- CMake 3.18+
- GCC 13+
- Boost 1.83+

### Build
```bash
mkdir build && cd build
cmake .. -DHPX_DIR=/path/to/hpx-install/lib/cmake/HPX
cmake --build .
./matmul
```

## Output
```
Matrix multiplication complete.
C[0][0] = 512 (expected 512)
C[255][255] = 512 (expected 512)
```

## Author
Priyanshi507 — GSoC 2026 applicant, STE||AR Group