#ifndef CONFIG_KV_H
#define CONFIG_KV_H
#include <stddef.h>
#include <stdint.h>

typedef struct { const char* key; const char* val; } kv_pair_t;
size_t kv_parse(const char* text, kv_pair_t* out, size_t max);
const char* kv_get(const kv_pair_t* list, size_t n, const char* key, const char* def);
#endif
