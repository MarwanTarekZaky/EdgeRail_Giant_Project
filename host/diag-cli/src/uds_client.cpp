#include "diag.hpp"
std::vector<unsigned char> uds_rdbi_request(unsigned did){ return {0x22,(unsigned char)(did>>8),(unsigned char)did}; }
