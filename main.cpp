#include <hpx/hpx_main.hpp>
#include <hpx/algorithm.hpp>
#include <hpx/execution.hpp>
#include <iostream>
#include <vector>

int main()
{
    const int N = 256;
    std::vector<double> A(N * N, 1.0);
    std::vector<double> B(N * N, 2.0);
    std::vector<double> C(N * N, 0.0);

    hpx::experimental::for_loop(
        hpx::execution::par, 0, N,
        [&](int i) {
            for (int j = 0; j < N; ++j) {
                double sum = 0.0;
                for (int k = 0; k < N; ++k)
                    sum += A[i * N + k] * B[k * N + j];
                C[i * N + j] = sum;
            }
        });

    std::cout << "Matrix multiplication complete.\n";
    std::cout << "C[0][0] = " << C[0] << " (expected 512)\n";
    std::cout << "C[255][255] = " << C[255*N+255] << " (expected 512)\n";
    return 0;
}