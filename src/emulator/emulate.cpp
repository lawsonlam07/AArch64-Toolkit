#include <fstream>
#include <print>

using std::println;

int main(int argc, char **argv) {
  // Checks that the number of arguments is correct.
  if (argc < 2 || argc > 3) {
    println(stderr, "Error parsing arguments, should be: emulate <file_in> [file_out]");
    return EXIT_FAILURE;
  }

  // Set output file.
  // FILE *output = stdout;

  // Set input file.

  // Process input.

  // Output.
  return EXIT_SUCCESS;
}