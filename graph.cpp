#include <iostream>
#include <string>

bool isRegular(int n, int k, int edges[][2]) {
    int* degree = new int[n]();
    for (int i = 0; i < n * k / 2; i++) {
        degree[edges[i][0]]++;
        degree[edges[i][1]]++;
    }
    for (int i = 0; i < n; i++) {
        if (degree[i] != k) {
            delete[] degree;
            return false;
        }
    }
    delete[] degree;
    return true;
}

int chromaticRegular(int n, int k) {
    if (k == 0) return 1;
    if (k % 2 == 0) return 2;
    if (n % 2 == 0) return 2;
    return 3;
}

int main() {
    int n, k;
    std::cout << "Enter number of vertices: ";
    std::cin >> n;
    std::cout << "Enter degree k: ";
    std::cin >> k;
    
    if (k >= n || n * k % 2 != 0) {
        std::cout << "Invalid regular graph parameters\n";
        return 1;
    }
    
    int m = n * k / 2;
    int (*edges)[2] = new int[m][2];
    
    std::cout << "Enter " << m << " edges (0-indexed):\n";
    for (int i = 0; i < m; i++) {
        std::cin >> edges[i][0] >> edges[i][1];
    }
    
    if (!isRegular(n, k, edges)) {
        std::cout << "Graph is not regular\n";
        delete[] edges;
        return 1;
    }
    
    int chromatic = chromaticRegular(n, k);
    std::cout << "Chromatic number: " << chromatic << "\n";
    
    delete[] edges;
    return 0;
}