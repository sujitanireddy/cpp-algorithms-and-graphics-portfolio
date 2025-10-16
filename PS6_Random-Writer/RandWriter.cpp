/*
 * Copyright 2021 Anireddy Sujit Reddy
 * All rights reserved.
 * MIT Licensed - see http://opensource.org/licenses/MIT for details.
 *
 */
#include "RandWriter.hpp"
#include <algorithm>
#include <map>
#include <string>
#include <stdexcept>
#include <vector>
#include <utility>

RandWriter::RandWriter(std::string text, int k) 
{
  _order = k;
  srand((int)time(NULL)); 
  std::string text_circular = text;   
  for (int a = 0; a < _order; a++)
  {
    text_circular.push_back(text[a]);
  }
  int text_len = text.length();  
  char tmp;
  bool inAlpha = false;
  for (int i = 0; i < text_len; i++) 
  {
    tmp = text.at(i);
    inAlpha = false;
    for (unsigned int y = 0; y < _alphabet.length(); y++) 
    {
      if (_alphabet.at(y) == tmp) 
      {
        inAlpha = true;   
      }
    }
    if (!inAlpha) {
      _alphabet.push_back(tmp);
    }
  }
  std::sort(_alphabet.begin(), _alphabet.end());
  std::string tmp_str;
  int x, y;
  for (x = _order; x <= _order + 1; x++) 
  {
    for (y = 0; y < text_len; y++) 
    {
      tmp_str.clear();
      tmp_str = text_circular.substr(y, x);
      _kgrams.insert(std::pair<std::string, int>(tmp_str, 0));
    }
  }
  std::map<std::string, int>::iterator it;
  int count_tmp = 0;
  for (x = _order; x <= _order + 1; x++) 
  {
    for (y = 0; y < text_len; y++) 
    {
      tmp_str.clear();
      tmp_str = text_circular.substr(y, x);
      it = _kgrams.find(tmp_str);
      count_tmp = it->second;
      count_tmp++;
      _kgrams[tmp_str] = count_tmp;
    }
  }
}
int RandWriter::order() 
{
  return _order;
}
int RandWriter::freq(std::string kgram)
{
  if (kgram.length() != (unsigned)_order) 
  {
    throw
      std::runtime_error("Error - kgram not of length k.");
  }
  std::map<std::string, int>::iterator it;
  it = _kgrams.find(kgram);
  if (it == _kgrams.end()) 
  {
    return 0;
  }
  return it->second;
}
int RandWriter::freq(std::string kgram, char c) 
{
  if (kgram.length() != (unsigned)_order) 
  {
    throw
      std::runtime_error("Error - kgram not of length k.");
  }
  std::map<std::string, int>::iterator it;
  kgram.push_back(c);
  it = _kgrams.find(kgram);
  if (it == _kgrams.end()) 
  {
    return 0;
  }
  return it->second;
}
char RandWriter::randk(std::string kgram) 
{
  if (kgram.length() != (unsigned)_order) 
  {
    throw std::runtime_error("Error - kgram not of length k (randk)");
  }
  std::map<std::string, int>::iterator it;
  it = _kgrams.find(kgram);
  if (it == _kgrams.end()) 
  {
    throw std::runtime_error("Error - Could not find the given kgram! (randk)");
  }
  int kgram_freq = freq(kgram);
  int random_value = rand() % kgram_freq; 
  double test_freq = 0;
  double random_num = static_cast<double>(random_value) / kgram_freq;
  double last_values = 0;
  for (unsigned int a = 0; a < _alphabet.length(); a++) {
    test_freq =  static_cast<double>(freq(kgram, _alphabet[a])) / kgram_freq;
    if (random_num < test_freq + last_values && test_freq != 0) {
      return _alphabet[a];
    }
    last_values += test_freq;
  }
  return '-';
}
std::string RandWriter::gen(std::string kgram, int T) 
{
  if (kgram.length() != (unsigned)_order) 
  {
    throw std::runtime_error("Error - kgram not of length k. (gen)");
  }
  std::string final_string = "";
  char return_char;
  final_string += "" + kgram;
  for (unsigned int a = 0; a < (T - (unsigned)_order); a++) 
  {
    return_char = randk(final_string.substr(a, _order));
    final_string.push_back(return_char);
  }
  return final_string;
}
std::ostream& operator<< (std::ostream &out, RandWriter &mm) 
{
  out << "\n_Order: " << mm._order << "\n";
  out << "Alphabet: "<< mm._alphabet << "\n";
  out << "Kgrams map: \n\n";
  std::map<std::string, int>::iterator it;
  for (it = mm._kgrams.begin(); it != mm._kgrams.end(); it++) 
  {
    out << it->first << "\t" << it->second << "\n";
  }
  return out;
}
