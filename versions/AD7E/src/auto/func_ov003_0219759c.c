/* compiler: 1.2/sp2p3 -pid */
/* near start: 9 diffs with profile "1.2/sp2p3" */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

s32 func_0200cd44(void *);
s32 func_0200ce54(void *);
s32 func_02027f38(void *, s32);
s32 func_02028194(void *);
void func_02038010(void *, s32);
s32 func_0203e978(void *, s32);
void *func_02091328(void);
s32 func_ov003_02197c38(void *);

s32 func_ov003_0219759c(void *arg0) {
    s32 r;
    s32 t;
    s32 t5;
    Obj *x;
    void *p;

    p  = arg0;
    t5 = func_0200cd44(arg0);
    func_02038010(p, func_02027f38(p, 4));
    func_0200ce54(p);
    r = func_ov003_02197c38(p);
    if (r != 0) {
        return r;
    }
    r = (*(u16 *) 0x04000304 & 0x8000) >> 0xF;
    if (r != 0) {
        return r;
    }
    t = func_02028194(p);
    if (t5 >= t * 0x10) {
        return t;
    }
    x         = (Obj *) ((u8 *) func_02091328() + 0x88);
    x->unk_6c = 0;
    return func_0203e978(p, 0x413);
}
