#include "diag.hpp"
#include <iostream>
#include <vector>
#include <string>
int main(int argc,char** argv){ std::string did="F190"; std::string file=""; for(int i=1;i<argc;i++){ std::string a=argv[i]; if(a=="--did" && i+1<argc) did=argv[++i]; else if(a=="--file" && i+1<argc) file=argv[++i]; } unsigned udid=(unsigned)strtoul(did.c_str(),nullptr,16); auto req=uds_rdbi_request(udid); auto frames=isotp_pack_simple(req); auto pdu=isotp_unpack(frames); std::cout<<"UDS RDBI len="<<pdu.size()<<" DID=0x"<<did<<"\n"; if(!file.empty()){ auto csv=csv_read_all(file); std::cout<<"CSV size="<<csv.size()<<"\n"; } return 0; }
