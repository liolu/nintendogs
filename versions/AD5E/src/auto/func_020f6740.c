/* compiler: 1.2/base -pragma "opt_lifetimes off" */
/* func_0211cb58 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02131748[];

typedef struct {
    u8 unk_00[0x48];
    u32 unk_48;
    u32 unk_4c;
} Obj;

extern u8 data_02159ef8[];
extern s32 func_020038a8(u8 *p, int n);
extern void func_020c9f18(u8 *p);
extern u32 func_020034f0(u8 *p, int n);
extern u32 func_02003850(u32 a, int b, int c);
extern void func_0207ddc4(u32 a, u32 b);
extern void func_0208831c(u8 *p);

void func_020f6740(u8 *param_1) {
    s32 iVar3;
    u32 uVar4;
    s32 i;
    s32 o54;
    s32 o12;
    s32 a;
    s32 k;
    s32 o;
    s32 b;
    Obj *pp;
    s32 o84;
    s32 j;

    iVar3                  = func_020038a8(param_1, 0x1b8);
    *(s32 *) data_02159ef8 = iVar3;
    func_020c9f18((u8 *) (iVar3 + 4));
    uVar4                                    = func_020034f0(param_1, 0xa000);
    i                                        = 0;
    o54                                      = 0;
    o12                                      = 0;
    *(u32 *) (*(u8 **) data_02159ef8 + 0x28) = uVar4;
    for (; i < 3; i++) {
        uVar4                                          = func_020034f0(*(u8 **) (*(u8 **) data_02159ef8 + 0x28), 0x2800);
        *(u32 *) (*(u8 **) data_02159ef8 + o54 + 0x80) = uVar4;
        uVar4 = func_02003850(*(u32 *) (*(u8 **) data_02159ef8 + o54 + 0x80), 0x27c0, 0x10);
        *(u32 *) (*(u8 **) data_02159ef8 + o54 + 0x74)  = uVar4;
        uVar4                                           = func_020034f0(*(u8 **) (*(u8 **) data_02159ef8 + 0x28), 0x800);
        *(u32 *) (*(u8 **) data_02159ef8 + o12 + 0x158) = uVar4;
        func_0207ddc4(*(u32 *) (*(u8 **) data_02159ef8 + o12 + 0x158), data_02131748[i]);
        o54 += 0x54;
        o12 += 0xc;
    }
    j                                        = 0;
    o84                                      = j;
    *(u32 *) (*(u8 **) data_02159ef8 + 0x2c) = j;
    for (; j < 3; j++) {
        pp = (Obj *) (*(u8 **) data_02159ef8 + 0x30 + o84);
        func_0208831c((u8 *) pp);
        pp->unk_4c = 0;
        pp->unk_48 = 0;
        o84 += 0x54;
    }
    a = 0;
    o = a;
    for (; a < 3; a++) {
        pp                           = (Obj *) (*(u8 **) data_02159ef8 + 300);
        *(u32 *) ((u8 *) pp + o)     = 0;
        *(u32 *) ((u8 *) pp + o + 4) = 0;
        *(u32 *) ((u8 *) pp + o + 8) = 0;
        o += 12;
    }
    b = 0;
    o = b;
    for (; b < 3; b++) {
        pp                           = (Obj *) (*(u8 **) data_02159ef8 + 336);
        *(u32 *) ((u8 *) pp + o)     = 0;
        *(u32 *) ((u8 *) pp + o + 4) = 0;
        o += 12;
    }
    *(s16 *) (*(u8 **) data_02159ef8 + 256 + 116) = -1;
    for (k = 0; k < 3; k++) {
        *(u32 *) (*(u8 **) data_02159ef8 + 0x178 + (u32) k * 4) = 0;
    }
    *(u32 *) (*(u8 **) data_02159ef8 + 0x1b4) = 0;
    *(s16 *) (*(u8 **) data_02159ef8 + 2)     = -1;
}
