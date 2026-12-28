/* compiler: 1.2/b56 -pragma "opt_lifetimes off" */
/* func_02125958 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153740;
extern void *func_01ffda04(s32 x);
extern s32 func_020280bc(void *p);
extern s32 func_02100258(void *p, s32 v);
extern s32 func_020240d0(void *p, s32 v);

s32 func_02104aac(s32 param_1) {
    s32 r;
    void *obj;
    u8 *sub;
    u8 *base;
    s32 fv;
    s32 pc;
    pc   = param_1;
    base = *(u8 **) &data_02153740;
    fv   = *(u32 *) (base + 0xa44);
    sub  = base + 196;
    obj  = func_01ffda04((s16) fv);
    r    = 0;
    switch (pc) {
        case 0x30002:
            if (obj) {
                r = func_020280bc(obj);
            }
            break;
        case 0x3000d:
            r = func_02100258(sub, *(s32 *) (sub + 0x8c));
            r = func_020240d0(obj, *(s16 *) (sub + 0x68 + r * 2));
            r = r + 0x12;
            break;
    }
    return r;
}
