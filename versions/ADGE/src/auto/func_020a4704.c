/* compiler: 1.2/b56 -pragma "opt_lifetimes off" */
/* func_02125958 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8c];
    s32 unk_8c;
} Unk1;

typedef struct {
    u8 unk_00[0x1dd4];
    u32 unk_1dd4;
} Obj;

extern u32 data_02159e70;
extern void *func_01ffdb08(s32 x);
extern s32 func_020280e4(void *p);
extern s32 func_0209fe74(void *p, s32 v);
extern s32 func_02024104(void *p, s32 v);

s32 func_020a4704(s32 param_1) {
    s32 r;
    void *obj;
    Unk1 *sub;
    Obj *base;
    s32 fv;
    s32 pc;
    pc   = param_1;
    base = (Obj *) (*(u8 **) &data_02159e70);
    fv   = base->unk_1dd4;
    sub  = (Unk1 *) ((u8 *) base + 196);
    obj  = func_01ffdb08((s16) fv);
    r    = 0;
    switch (pc) {
        case 0x30002:
            if (obj) {
                r = func_020280e4(obj);
            }
            break;
        case 0x3000d:
            r = func_0209fe74((u8 *) sub, sub->unk_8c);
            r = func_02024104(obj, *(s16 *) ((u8 *) sub + 0x68 + r * 2));
            r = r + 0x12;
            break;
    }
    return r;
}
