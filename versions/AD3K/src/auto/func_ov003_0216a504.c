/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216c464 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x118];
    s32 unk_26c;
    u8 unk_270[0x4];
    s32 unk_274;
} Obj;

u32 func_020333a8(u8 *p);
void func_02021a64(u8 *p);
void func_02020618(u8 *p);
void func_02023964(u8 *p, u32 *a, u32 *b);
s32 func_02063050(s32 a);
s32 func_01ff85cc(s32 a, s32 b);
void func_0202f1c4(u8 *p);

void func_ov003_0216a504(u8 *param_1) {
    s32 iVar5;
    s32 iVar4;
    u32 uVar3;
    s32 bv;
    s32 av;

    uVar3                      = func_020333a8(param_1);
    ((Obj *) param_1)->unk_152 = (u16) uVar3;
    param_1[147]               = 5;
    param_1[152]               = 1;
    func_02021a64(param_1);
    func_02020618(param_1);
    func_02023964(param_1, (u32 *) (param_1 + 0x26c), (u32 *) 0);
    bv                         = ((Obj *) param_1)->unk_274;
    av                         = ((Obj *) param_1)->unk_26c;
    iVar5                      = ((Unk1 *) data_0215ca38)->unk_0c;
    iVar4                      = func_02063050((s32) (((s64) av * av + 0x800) >> 12) + (s32) (((s64) bv * bv + 0x800) >> 12));
    iVar4                      = func_01ff85cc(iVar5 - 0x18000, iVar4);
    ((Obj *) param_1)->unk_26c = (s32) (((s64) iVar4 * ((Obj *) param_1)->unk_26c + 0x800) >> 12);
    ((Obj *) param_1)->unk_274 = (s32) (((s64) iVar4 * ((Obj *) param_1)->unk_274 + 0x800) >> 12);
    func_0202f1c4(param_1);
}
