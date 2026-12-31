/* compiler: 1.2/b56 -pragma "opt_lifetimes off" -pragma "opt_propagation off" */
/* func_020d1060 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x10];
    s32 unk_10;
} Obj;

extern u8 *func_02106e64(u32 a, s32 b);
extern s32 func_02105de4(u8 *p, s32 a, u32 b, s32 c);
extern s32 func_02105b88(u8 *p);

s32 func_021057cc(u8 *p1, u32 p2, s32 p3) {
    s32 ret = 0;
    Obj *obj;
    s32 addr = ret;
    s32 t2;
    s32 t4;
    s32 t5;

    obj = (Obj *) func_02106e64(p2, p3);

    switch (p2) {
        case 1:
            addr = (s32) ((u8 *) 0 + p3 * 0x900);
            break;
        case 2:
            t2   = (p3 - p3);
            addr = p3 * 0x1ea0 + (t2 + 0x1b00);
            break;
        case 0:
            addr = (s32) ((u8 *) (p3 - p3) + 0x13e00);
            break;
        case 6:
            addr = (s32) ((u8 *) (p3 - p3) + 0x14500);
            break;
        case 3:
            addr = (s32) ((u8 *) (p3 - p3) + 0x16600);
            break;
        case 4:
            t4   = (p3 - p3);
            addr = p3 * 0x900 + (t4 + 0x7700);
            break;
        case 5:
            t5   = (p3 - p3);
            addr = p3 * 0x1ea0 + (t5 + 0xa400);
            break;
    }
    if (obj->unk_10 == 0) {
        func_02105de4((u8 *) obj, (s32) p1, p2, addr);
        ret = func_02105b88((u8 *) obj);
    }
    return ret;
}
