#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    s16 unk_0a;
    s16 unk_0c;
    u16 unk_0e;
    u8 unk_10[0x4];
    s32 unk_14;
    s16 unk_18;
    s16 unk_1a;
    u16 unk_1c;
} Obj;
extern s32 _s32_div_f(s32 dividend, s32 divisor);
extern void func_02108008(void *arg0, s16 arg1, s16 arg2);
void func_02108154(Obj *arg0) {
    s32 x0;
    s32 y1;
    s32 y0;
    s32 w;
    s32 res1;
    s32 res2;

    arg0->unk_14 = 1;
    arg0->unk_1c = 0;
    if (arg0->unk_14 == 0) {
        return;
    }
    w    = arg0->unk_1c;
    y0   = arg0->unk_18;
    x0   = arg0->unk_0e;
    y1   = arg0->unk_1a;
    res1 = _s32_div_f(arg0->unk_0a * (x0 - w) + y0 * w, x0);
    res2 = _s32_div_f(arg0->unk_0c * (x0 - w) + y1 * w, x0);
    func_02108008(arg0, (s16) (res1 - y0), (s16) (res2 - y1));
}
