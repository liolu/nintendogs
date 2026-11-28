/* compiler: 1.2/sp2p3 -pid */
/* near start: 9 diffs with profile "1.2/sp2p3" */
#include "m2c.h"

s32 func_0200ccc4(void *);
s32 func_0200cdd4(void *);
s32 func_02027eb8(void *, s32);
s32 func_02028114(void *);
void func_02037c80(void *, s32);
s32 func_0203e5e8(void *, s32);
void *func_020a5fcc(void);
s32 func_ov003_02195e78(void *);

s32 func_ov003_021957dc(void *arg0) {
    s32 r;
    s32 t;
    s32 t5;
    u8 *x;
    void *p;

    p  = arg0;
    t5 = func_0200ccc4(arg0);
    func_02037c80(p, func_02027eb8(p, 4));
    func_0200cdd4(p);
    r = func_ov003_02195e78(p);
    if (r != 0) {
        return r;
    }
    r = (*(u16 *) 0x04000304 & 0x8000) >> 0xF;
    if (r != 0) {
        return r;
    }
    t = func_02028114(p);
    if (t5 >= t * 0x10) {
        return t;
    }
    x                   = (u8 *) func_020a5fcc() + 0x88;
    *(s32 *) (x + 0x6C) = 0;
    return func_0203e5e8(p, 0x413);
}
