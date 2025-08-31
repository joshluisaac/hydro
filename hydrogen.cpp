
#include <cstdlib>
#include <iomanip>
#include <ios>
#include <iostream>
#include <ostream>
#include <queue>
#include <fstream>

int main(int argc, char *argv[])
{

    if (argc != 2)
    {

	    std::cerr << "Incorrect usage. Correct usage is..." << std::endl;
	    std::cerr << "hydro <input.hy>" << std::endl;
        return EXIT_FAILURE;
    }



    std::fstream input(argv[1], std::ios::in);

    std::stringstream contents_stream;
    contents_stream << input.rdbuf();








}
