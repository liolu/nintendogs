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
void *func_020bc6d0(void);
s32 func_ov003_02197cf8(void *);

s32 func_ov003_021979cc(void *arg0) {
    s32 r;
    s32 t;
    s32 t5;
    Obj *x;

    t5 = func_0200cd44(arg0);
    func_02038010(arg0, func_02027f38(arg0, 4));
    func_0200ce54(arg0);
    r = func_ov003_02197cf8(arg0);
    if (r != 0) {
        return r;
    }
    r = (*(u16 *) 0x04000304 & 0x8000) >> 0xF;
    if (r != 0) {
        return r;
    }
    t = func_02028194(arg0);
    if (t5 >= t * 0x10) {
        return t;
    }
    x         = (Obj *) ((u8 *) func_020bc6d0() + 0x88);
    x->unk_6c = 0;
    return func_0203e978(arg0, 0x413);
}
