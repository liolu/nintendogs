/* compiler: 1.2/sp2p3 -pid */
/* near start: 9 diffs with profile "1.2/sp2p3" */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

s32 func_02007da4(void *);
s32 func_02007eb4(void *);
s32 func_02022f98(void *, s32);
s32 func_020231f4(void *);
void func_02033070(void *, s32);
s32 func_020399d8(void *, s32);
void *func_020bd48c(void);
s32 func_ov003_0219acdc(void *);

s32 func_ov003_0219a640(void *arg0) {
    s32 r;
    s32 t;
    s32 t5;
    Obj *x;
    void *p;

    p  = arg0;
    t5 = func_02007da4(arg0);
    func_02033070(p, func_02022f98(p, 4));
    func_02007eb4(p);
    r = func_ov003_0219acdc(p);
    if (r != 0) {
        return r;
    }
    r = (*(u16 *) 0x04000304 & 0x8000) >> 0xF;
    if (r != 0) {
        return r;
    }
    t = func_020231f4(p);
    if (t5 >= t * 0x10) {
        return t;
    }
    x         = (Obj *) ((u8 *) func_020bd48c() + 0x88);
    x->unk_6c = 0;
    return func_020399d8(p, 0x413);
}
