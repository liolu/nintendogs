#include "m2c.h"

#include "globals.h"

extern u16 data_0214b6b0;
extern s32 data_0214b6b8;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Buf;

s32 func_01ffda04(s32);
void func_0207c888(void *, void *, s32, s32, s32);
void func_02030fa8(s32, void *);
void func_0207958c(s32, void *, s32, void *, s32, void *, s32, s32, s32);

void func_020793c0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Buf buf1;
    Buf buf2;
    Buf tmp;
    Buf zero;
    s32 idx;

    idx = func_01ffda04(arg1);
    if (arg2 == 0) {
        return;
    }
    zero.unk0 = 0;
    zero.unk4 = 0;
    zero.unk8 = 0;
    func_0207c888(&buf1, &zero, ((s32 *) data_021554ac)[3], 0, data_0214b6b0);
    buf1.unk4 = data_0214b6b8;
    func_02030fa8(idx, &buf2);
    tmp = *(Buf *) (arg2 + 0xBC);
    func_0207958c(arg0, &buf2, 0x1000, &tmp, 0xA000, &buf1, arg3, 0xA000, 0x3C000);
}
