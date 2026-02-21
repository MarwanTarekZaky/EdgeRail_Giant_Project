#include "config_kv.h"
#include <string.h>
#include <ctype.h>
static void trim(char* s){ size_t n=strlen(s); while(n && isspace((unsigned char)s[n-1])) s[--n]=0; char* p=s; while(*p && isspace((unsigned char)*p)) p++; if(p!=s) memmove(s,p,strlen(p)+1); }
size_t kv_parse(const char* text, kv_pair_t* out, size_t max){ size_t n=0; const char* cur=text; char line[256]; while(*cur && n<max){ size_t i=0; while(cur[i] && cur[i]!='\n' && i<sizeof(line)-1){ line[i]=cur[i]; i++; } line[i]=0; cur += (cur[i]=='\n')? i+1 : i; if(line[0]=='#' || line[0]==0) continue; char* eq=strchr(line,'='); if(!eq) continue; *eq=0; trim(line); trim(eq+1); out[n].key=strdup(line); out[n].val=strdup(eq+1); n++; } return n; }
const char* kv_get(const kv_pair_t* list, size_t n, const char* key, const char* def){ for(size_t i=0;i<n;i++){ if(strcmp(list[i].key,key)==0) return list[i].val; } return def; }
