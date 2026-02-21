#include <stdio.h>
#include <string.h>
#include "config_kv.h"
void app_shell_exec(const char* cmd){ if(strcmp(cmd,"help")==0){ puts("ok: cmds=help,version"); } else if(strcmp(cmd,"version")==0){ puts("EdgeRail GP 1.0"); } else { puts("NRC:11"); } }
