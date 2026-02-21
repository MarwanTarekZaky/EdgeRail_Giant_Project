#include "diag.hpp"
#include <fstream>
#include <sstream>
std::string csv_read_all(const std::string& path){ std::ifstream in(path); std::ostringstream ss; ss<<in.rdbuf(); return ss.str(); }
