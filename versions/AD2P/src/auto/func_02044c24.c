/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02044f44 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7];
    s8 unk_07;
} Obj;
void func_02044c24(u8 v) {
    u8 *g = ((u8 *) data_0214f384);
    if (((Obj *) g)->unk_07 == -1) {
        g[8] = v;
    }
}
