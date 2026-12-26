/* compiler: 1.2/b56 -pragma "opt_lifetimes off" -pragma "opt_propagation off" */
/* func_02096264 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Obj;

extern u8 *func_020d28d8(u32 a, s32 b);
extern s32 func_020d17a8(u8 *p, s32 a, u32 b, s32 c);
extern s32 func_020d154c(u8 *p);
extern u32 data_02143c0c;

s32 func_020d1164(u8 *p1, u32 p2, s32 p3) {
    s32 iVar2;
    Obj *p5;
    s32 iVar3;
    s32 zz;
    s32 t2;
    s32 t4;
    s32 t5;

    zz    = 0;
    iVar2 = zz;
    iVar3 = iVar2;
    p5    = (Obj *) func_020d28d8(p2, p3);
    switch (p2) {
        case 0:
            iVar3 = (s32) ((u8 *) (p3 - p3) + 0x13e00);
            break;
        case 1:
            iVar3 = (s32) ((u8 *) 0 + p3 * 0x900);
            break;
        case 2:
            t2    = (p3 - p3);
            iVar3 = p3 * 0x1ea0 + (t2 + 0x1b00);
            break;
        case 6:
            iVar3 = (s32) ((u8 *) (p3 - p3) + 0x14500);
            break;
        case 3:
            iVar3 = (s32) ((u8 *) (p3 - p3) + 0x16600);
            break;
        case 4:
            t4    = (p3 - p3);
            iVar3 = p3 * 0x900 + (t4 + 0x7700);
            break;
        case 5:
            t5    = (p3 - p3);
            iVar3 = p3 * 0x1ea0 + (t5 + 0xa400);
            break;
    }
    if (p5->unk_10 == 0) {
        iVar2 = func_020d17a8((u8 *) p5, (s32) p1, p2, iVar3);
        iVar3 = func_020d154c((u8 *) p5);
        if (iVar2 == 0) {
            iVar2 = iVar3;
        }
    }
    if (iVar2 == 3) {
        data_02143c0c = 0;
    }
    return iVar2;
}
