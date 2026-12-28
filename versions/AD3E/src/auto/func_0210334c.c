/* compiler: 1.2/base -pragma "opt_loop_invariants off" */
/* func_020dadb4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    u8 *unk_08;
    u32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    u32 unk_0c;
    u8 unk_10[0x4];
    u32 unk_14;
    u8 unk_18[0x4];
    u32 unk_1c;
    u16 unk_20;
} Obj;

extern u32 func_02085d30(u32 a);
extern u32 func_02085d28(u32 a);
extern u32 func_02085d3c(u32 a, u32 b);
extern s32 func_02085d64(u32 a, u32 b);

void func_0210334c(s32 param_1, s32 param_2) {
    s32 k;
    Obj *puVar10;
    u32 uVar9;
    s32 cnt;
    u32 iVar8;
    u32 uVar1;
    s32 iVar7;
    u32 *iVar4;
    Unk1 *q;
    iVar7   = param_1 * 660;
    puVar10 = (Obj *) ((u8 *) ((u32) * (u8 **) &data_02159eb4 + 0x1dec + iVar7));
    if (param_2 == 0) {
        puVar10->unk_0c         = 0;
        puVar10->unk_14         = 0;
        puVar10->unk_1c         = 0;
        *(u32 *) (u8 *) puVar10 = 0;
        return;
    }
    puVar10->unk_0c         = param_2;
    puVar10->unk_14         = func_02085d30(param_2);
    puVar10->unk_1c         = func_02085d28(param_2);
    *(u32 *) (u8 *) puVar10 = 1;
    if ((param_1 != 1) && (param_1 != 3)) {
        return;
    }
    uVar9 = 0;
    if (uVar9 < puVar10->unk_20) {
        do {
            q     = (Unk1 *) (*(u8 **) &data_02159eb4 + 0x1dec + iVar7);
            iVar4 = (u32 *) func_02085d3c(q->unk_0c, *(u32 *) (q->unk_08 + uVar9 * 8 + 12));
            uVar1 = (((Unk2 *) iVar4)->unk_04 << 16) >> 28;
            if (uVar1 <= 1) {
                q     = (Unk1 *) (*(u8 **) &data_02159eb4 + 0x1dec + iVar7);
                iVar8 = *(u32 *) (q->unk_08 + (uVar9 << 3) + 12);
                cnt   = func_02085d64(q->unk_0c, iVar8);
                iVar4 = (u32 *) func_02085d3c(*(u32 *) (*(u8 **) &data_02159eb4 + iVar7 + 0x1df8), iVar8);
                k     = 0;
                if (k < cnt) {
                    u32 nib;
                    nib = uVar1 + 14;
                    nib &= 15;
                    nib <<= 12;
                    do {
                        k        = k + 1;
                        iVar4[1] = (iVar4[1] & 0xffff0fff) | nib;
                        iVar4    = iVar4 + 3;
                    } while (k < cnt);
                }
            }
            uVar9 = (u16) (uVar9 + 1);
        } while (uVar9 < puVar10->unk_20);
    }
}
