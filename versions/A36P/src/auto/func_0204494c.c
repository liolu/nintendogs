/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0204494c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x13];
    s8 unk_13;
} Obj;

void func_0204494c(u8 v) {
    if (((Obj *) data_0214f464)->unk_13 == 3) {
        ((Obj *) data_0214f464)->unk_13 = v;
    }
}
