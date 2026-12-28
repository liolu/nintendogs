/* compiler: 1.2/sp2p3 -pid */
/* near start: 9 diffs with profile "1.2/sp2p3" */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

s32 func_0200ccd4(void *);
s32 func_0200cde4(void *);
s32 func_02027ec8(void *, s32);
s32 func_02028124(void *);
void func_02037fa0(void *, s32);
s32 func_0203e908(void *, s32);
void *func_020bc430(void);
s32 func_ov003_02197c38(void *);

s32 func_ov003_0219759c(void *arg0) {
    s32 r;
    s32 t;
    s32 t5;
    Obj *x;
    void *p;

    p  = arg0;
    t5 = func_0200ccd4(arg0);
    func_02037fa0(p, func_02027ec8(p, 4));
    func_0200cde4(p);
    r = func_ov003_02197c38(p);
    if (r != 0) {
        return r;
    }
    r = (*(u16 *) 0x04000304 & 0x8000) >> 0xF;
    if (r != 0) {
        return r;
    }
    t = func_02028124(p);
    if (t5 >= t * 0x10) {
        return t;
    }
    x         = (Obj *) ((u8 *) func_020bc430() + 0x88);
    x->unk_6c = 0;
    return func_0203e908(p, 0x413);
}
