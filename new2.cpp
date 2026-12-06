#include <iostream>
#include <cstdio>
#include <cmath>

int main() {
    // Open a pipe to communicate with the Gnuplot executable
    // Use "gnuplot -persist" to keep the window open after the program ends
    FILE* gnuplotPipe = popen("gnuplot -persist", "w");

    if (gnuplotPipe) {
        // Send configuration commands to Gnuplot
        fprintf(gnuplotPipe, "set title 'Sine Wave Plot'\n");
        fprintf(gnuplotPipe, "set xlabel 'X Axis'\n");
        fprintf(gnuplotPipe, "set ylabel 'Y Axis'\n");
        fprintf(gnuplotPipe, "set grid\n");
        
        // Instruct Gnuplot to read incoming inline data
        fprintf(gnuplotPipe, "plot '-' with lines lw 2 lc rgb 'blue' title 'sin(x)'\n");

        // Generate data points and send them to the pipe
        for (double x = 0; x <= 10.0; x += 0.1) {
            double y = sin(x);
            fprintf(gnuplotPipe, "%lf %lf\n", x, y);
        }

        // 'e' signals the end of data streaming for the current plot
        fprintf(gnuplotPipe, "e\n");
        
        // Flush the buffer to ensure the graph renders immediately
        fflush(gnuplotPipe);
        
        // Close the pipe
        pclose(gnuplotPipe);
    } else {
        std::cerr << "Error: Could not open pipe to Gnuplot. Make sure Gnuplot is installed." << std::endl;
    }

    return 0;
}
