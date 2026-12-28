/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02025804 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x920];
    u32 unk_920;
    u8 unk_924[0xc4];
    u8 *unk_9e8;
} Obj;

void func_02025804(u8 *param_1) {
    s32 x                      = *(s32 *) (((Obj *) param_1)->unk_9e8 + 8);
    ((Obj *) param_1)->unk_920 = (u32) (((s64) x * 0x1004 + 0x800) >> 12);
    param_1[175]               = 1;
}
