/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e538 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    s16 unk_152;
    u8 unk_154[0x108];
    u32 unk_25c;
    u8 unk_260[0x4];
    s32 unk_264;
} Obj;
extern void func_02025e7c(u8 *p);
extern void func_02025978(u8 *p);
extern void func_02033d7c(u8 *p);
extern s32 func_020280ec(u8 *p);

void func_ov002_0216a144(Obj *param_1) {
    s32 uVar1;

    param_1->unk_152 = 0x172;
    {
        u8 *q     = (u8 *) param_1 + 0xac;
        u32 five  = 5;
        *(u8 *) q = (u8) five;
    }
    func_02025e7c((u8 *) param_1);
    func_02025978((u8 *) param_1);
    func_02033d7c((u8 *) param_1);
    uVar1            = func_020280ec((u8 *) param_1);
    param_1->unk_25c = (u32) (((s64) uVar1 * (s64) -80 + 0x800) >> 12);
    param_1->unk_264 = (s32) param_1->unk_25c * -16;
}
