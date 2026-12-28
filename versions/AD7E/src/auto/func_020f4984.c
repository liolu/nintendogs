/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_02117ac8_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    s16 unk_0a;
    s16 unk_0c;
    u16 unk_0e;
    u8 unk_10[0x4];
    s32 unk_14;
    s16 unk_18;
    s16 unk_1a;
    u16 unk_1c;
} Obj;

extern u32 _u32_div_f(u32 a, u32 b);
extern u64 _s32_div_f(u32 a, u32 b);
extern void func_020f4a60(u8 *p, s16 a, s16 b);

void func_020f4984(s32 *param_1, s32 param_2) {
    Obj *p;
    u32 uVar4;
    u16 uVar1;
    u32 t;
    u64 uVar6;
    u64 uVar7;
    u32 uVar5;
    s16 sVar2;
    s16 sI3;
    u32 diff;

    p = (Obj *) ((u8 *) param_1);
    if (p->unk_14 != 0) {
        if (param_2 == 0) {
            uVar4 = p->unk_1c;
        } else {
            uVar1 = p->unk_0e;
            t     = _u32_div_f((u32) p->unk_1c << 15, (u32) uVar1);
            uVar4 = ((u32) ((u32) uVar1 >> 1) *
                     (u32) (*(s16 *) (((u8 *) data_02126f98) + ((s32) (u16) (t + 0xc000) >> 4) * 4) + 0x1000) * 0x10) >>
                    16;
        }
        sI3   = p->unk_18;
        uVar5 = p->unk_0e;
        sVar2 = p->unk_1a;
        diff  = uVar5 - uVar4;
        uVar6 = _s32_div_f((s32) p->unk_0a * diff + (s32) sI3 * uVar4, uVar5);
        uVar7 = _s32_div_f((s32) p->unk_0c * diff + (s32) sVar2 * uVar4, uVar5);
        func_020f4a60((u8 *) p, (s32) uVar6 - sI3, (s32) uVar7 - sVar2);
    }
}
