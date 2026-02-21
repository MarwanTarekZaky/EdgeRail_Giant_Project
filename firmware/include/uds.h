#ifndef UDS_H
#define UDS_H
#include <stddef.h>
#include <stdint.h>
#define UDS_POS_RESP(sid) (0x40 | (sid))
typedef struct { uint8_t session; uint8_t seed[4]; uint8_t key[4]; uint8_t mem[32768]; size_t mem_off; } uds_server_t;
void uds_init(uds_server_t* s);
size_t uds_process(uds_server_t* s, const uint8_t* req, size_t req_len, uint8_t* resp);
#endif
