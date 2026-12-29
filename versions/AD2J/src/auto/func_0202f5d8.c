/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0202ee1c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x938];
    u32 unk_920;
    u8 unk_924[0xa8];
    u8 *unk_9e8;
} Obj;
void func_0202f5d8(Obj *param_1) {
    s32 x = *(s32 *) (param_1->unk_9e8 + 8);
    u32 v;
    u8 *t            = (u8 *) param_1 + 0xbc;
    param_1->unk_920 = (u32) (((s64) x * 0x1cd4 + 0x800) >> 12);
    v                = 2;
    *(u8 *) t        = (u8) v;
}
