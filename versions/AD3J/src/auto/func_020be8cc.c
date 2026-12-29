/* compiler: 1.2/b56 -pragma "opt_lifetimes off" */
/* func_02125958 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern void *func_01ffda04(s32 x);
extern s32 func_02031a34(void *p);
extern s32 func_020ba0f8(void *p, s32 v);
extern s32 func_0202da48(void *p, s32 v);

s32 func_020be8cc(s32 param_1) {
    s32 r;
    void *obj;
    u8 *sub;
    u8 *base;
    s32 fv;
    s32 pc;
    pc   = param_1;
    base = *(u8 **) &data_021554e8;
    fv   = *(u32 *) (base + 0xa40);
    sub  = base + 196;
    obj  = func_01ffda04((s16) fv);
    r    = 0;
    switch (pc) {
        case 0x30002:
            if (obj) {
                r = func_02031a34(obj);
            }
            break;
        case 0x3000d:
            r = func_020ba0f8(sub, *(s32 *) (sub + 0x8c));
            r = func_0202da48(obj, *(s16 *) (sub + 0x68 + r * 2));
            r = r + 0x12;
            break;
    }
    return r;
}
