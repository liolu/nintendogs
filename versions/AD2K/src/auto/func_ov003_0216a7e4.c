/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216c744 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x118];
    s32 unk_26c;
    u8 unk_270[0x4];
    s32 unk_274;
} Obj;

extern void func_02021708(u8 *p);
extern void func_02020618(u8 *p);
extern void func_02023964(u8 *p, u8 *q, u32 r);
extern s32 func_02063050(s32 a);
extern s32 func_01ff85cc(s32 a, s32 b);
extern void func_0202f1c4(u8 *p);

void func_ov003_0216a7e4(u8 *param_1) {
    s32 iVar3;
    s32 iVar4;
    s32 x;
    s32 y;

    ((Obj *) param_1)->unk_152 = 16;
    param_1[147]               = 5;
    param_1[151]               = 2;
    func_02021708(param_1);
    func_02020618(param_1);
    func_02023964(param_1, param_1 + 620, 0);
    y     = ((Obj *) param_1)->unk_274;
    x     = ((Obj *) param_1)->unk_26c;
    iVar4 = *(s32 *) (*(u8 **) &data_0215ca38 + 0xc);
    iVar3 = func_02063050(((s32) (((s64) x * (x) + 0x800) >> 12)) + ((s32) (((s64) y * (y) + 0x800) >> 12)));
    iVar3 = func_01ff85cc(iVar4 - 0x18000, iVar3);
    ((Obj *) param_1)->unk_26c = ((s32) (((s64) iVar3 * (((Obj *) param_1)->unk_26c) + 0x800) >> 12));
    ((Obj *) param_1)->unk_274 = ((s32) (((s64) iVar3 * (((Obj *) param_1)->unk_274) + 0x800) >> 12));
    func_0202f1c4(param_1);
}
