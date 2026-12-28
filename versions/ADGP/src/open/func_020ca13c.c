#include "m2c.h"

#include "globals.h"

extern u16 data_021592f0;
extern s32 data_021592f8;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Buf;

s32 func_01ffdb08(s32);
void func_020cdc70(void *, void *, s32, s32, s32);
void func_02027668(s32, void *);
void func_020ca308(s32, void *, s32, void *, s32, void *, s32, s32, s32);

void func_020ca13c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Buf buf1;
    Buf buf2;
    Buf tmp;
    Buf zero;
    s32 idx;

    idx = func_01ffdb08(arg1);
    if (arg2 == 0) {
        return;
    }
    zero.unk0 = 0;
    zero.unk4 = 0;
    zero.unk8 = 0;
    func_020cdc70(&buf1, &zero, ((s32 *) data_0215928c)[3], 0, data_021592f0);
    buf1.unk4 = data_021592f8;
    func_02027668(idx, &buf2);
    tmp = *(Buf *) (arg2 + 0xBC);
    func_020ca308(arg0, &buf2, 0x1000, &tmp, 0xA000, &buf1, arg3, 0xA000, 0x3C000);
}
