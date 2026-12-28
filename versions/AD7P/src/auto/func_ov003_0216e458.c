/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e538 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x108];
    u32 unk_25c;
    u8 unk_260[0x4];
    s32 unk_264;
} Obj;
extern void func_02025f44(u8 *p);
extern void func_02025a40(u8 *p);
extern void func_02034208(u8 *p);
extern s32 func_02028194(u8 *p);

void func_ov003_0216e458(Obj *param_1) {
    s32 uVar1;

    param_1->unk_152 = 0x173;
    {
        u8 *q     = (u8 *) param_1 + 0x93;
        u32 five  = 5;
        *(u8 *) q = (u8) five;
    }
    func_02025f44((u8 *) param_1);
    func_02025a40((u8 *) param_1);
    func_02034208((u8 *) param_1);
    uVar1            = func_02028194((u8 *) param_1);
    param_1->unk_25c = (u32) (((s64) uVar1 * (s64) -80 + 0x800) >> 12);
    param_1->unk_264 = (s32) param_1->unk_25c * -16;
}
