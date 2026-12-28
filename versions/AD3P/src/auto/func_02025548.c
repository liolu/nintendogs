/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02025548 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xaf];
    u8 unk_af;
    u8 unk_b0[0x870];
    s32 unk_920;
    u8 unk_924[0xc4];
    u8 *unk_9e8;
} Obj;

void func_02025548(Obj *param_1) {
    s32 a            = *(s32 *) (param_1->unk_9e8 + 8);
    param_1->unk_920 = (s32) (((s64) a * 0x233c + 0x800) >> 12);
    param_1->unk_af  = 2;
}
