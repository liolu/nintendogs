/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0204e22c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s8 unk_07;
    s8 unk_08;
} Obj;

void func_0204df0c(u32 param_1) {
    Obj *p = (Obj *) (data_0214a674);
    if (param_1 != (u32) (s32) p->unk_07) {
        return;
    }
    p->unk_08 = -1;
    p->unk_07 = p->unk_08;
}
