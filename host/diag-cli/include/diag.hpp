#pragma once
#include <string>
#include <vector>
std::vector<std::vector<unsigned char>> isotp_pack_simple(const std::vector<unsigned char>& p);
std::vector<unsigned char> isotp_unpack(const std::vector<std::vector<unsigned char>>& frames);
std::vector<unsigned char> uds_rdbi_request(unsigned did);
std::string csv_read_all(const std::string& path);
