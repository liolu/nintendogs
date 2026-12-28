/* compiler: 1.2/base -pragma "avoid_byte all" -pragma "opt_propagation off" -pragma "opt_loop_invariants off" */
/* func_020636d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u8 unk_04;
} Obj;

extern u64 _ull_mod(u32 lo, u32 hi, u32 a, u32 b);
extern u64 _ll_udiv(u32 lo, u32 hi, u32 a, u32 b);

void func_02063740(Obj *param_1, u64 param_v) {
    u32 uVar5;
    u32 zero;
    u8 *puVar4;
    u32 ten;
    u64 uVar7;
    u64 n;
    u8 *puVar3;

    zero            = 0;
    *(u8 *) param_1 = 0;
    puVar4          = (u8 *) param_1 + 4;
    *puVar4         = (u8) zero;
    n               = param_v;
    if (n != 0) {
        ten = 10;
        do {
            uVar5   = param_1->unk_04;
            *puVar4 = *puVar4 + 1;
            uVar7   = _ull_mod((u32) n, (u32) (n >> 32), ten, zero);
            puVar3  = (u8 *) ((u32) (u8 *) param_1 + uVar5 + 5);
            *puVar3 = (u8) uVar7;
            n       = _ll_udiv((u32) n, (u32) (n >> 32), ten, zero);
        } while (n != 0);
    }
    puVar4 = (u8 *) param_1 + 5;
    puVar3 = puVar4 + (param_1->unk_04) - 1;
    if (puVar4 < puVar3) {
        do {
            uVar5   = *puVar4;
            *puVar4 = *puVar3;
            *puVar3 = (u8) uVar5;
            puVar4  = puVar4 + 1;
            puVar3  = puVar3 - 1;
        } while (puVar3 > puVar4);
    }
    param_1->unk_02 = (u16) (param_1->unk_04 - 1);
}
