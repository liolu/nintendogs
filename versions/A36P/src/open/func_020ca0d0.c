#include "m2c.h"

#include "globals.h"

extern u16 data_0215948c;
extern s32 data_02159494;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Buf;

s32 func_01ffdb08(s32);
void func_020cdc04(void *, void *, s32, s32, s32);
void func_02027668(s32, void *);
void func_020ca29c(s32, void *, s32, void *, s32, void *, s32, s32, s32);

void func_020ca0d0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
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
    func_020cdc04(&buf1, &zero, ((s32 *) data_02159428)[3], 0, data_0215948c);
    buf1.unk4 = data_02159494;
    func_02027668(idx, &buf2);
    tmp = *(Buf *) (arg2 + 0xBC);
    func_020ca29c(arg0, &buf2, 0x1000, &tmp, 0xA000, &buf1, arg3, 0xA000, 0x3C000);
}
