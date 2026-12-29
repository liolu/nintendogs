/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02025448 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x938];
    s32 unk_920;
    u8 unk_924[0xa8];
    u8 *unk_9e8;
} Obj;

void func_0202554c(u8 *param_1) {
    s32 v                      = *(s32 *) (((Obj *) param_1)->unk_9e8 + 8);
    ((Obj *) param_1)->unk_920 = ((s32) (((s64) v * (0x233c) + 0x800) >> 12));
    param_1[0xbc]              = 3;
}
