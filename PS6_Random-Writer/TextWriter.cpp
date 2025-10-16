/*
 * Copyright 2021 Anireddy Sujit Reddy
 * All rights reserved.
 * MIT Licensed - see http://opensource.org/licenses/MIT for details.
 *
 */
#include <string>
#include "RandWriter.hpp"
int main(int argc, const char* argv[]) 
{
  if (argc != 3) 
  {
    std::cout << "Usage: ./TextGenerator (int K) (int T)\n";
    return 0;
  }
  std::string str_k(argv[1]);
  std::string str_t(argv[2]);
  int k = std::stoi(str_k);
  int t = std::stoi(str_t);
  std::string input = "";
  std::string current_txt = "";   
  while (std::cin >> current_txt) 
  {
    input += " " + current_txt;
    current_txt = "";
  }
  std::cout << "ORIGINAL INPUT TEXT BELOW THIS LINE.\n\n";
  for (int a = 0; a < t; a++)
   {
    std::cout << input[a];
    if (input[a] == '.' || input[a] == '!') 
    {
      std::cout << "\n";
    }
  }
  std::string output_string = "";
  RandWriter amazing(input, k);
  output_string += "" + amazing.gen(input.substr(0, k), t);
  std::cout << "\n\nFINAL OUTPUT TEXT BELOW THIS LINE.\n\n";
  for (int a = 0; a < t; a++) {
    std::cout << output_string[a];
    if (output_string[a] == '.' || output_string[a] == '!') 
    {
      std::cout << "\n";
    }
  }
  std::cout << "\n";
  return 0;
}
