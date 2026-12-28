#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s32 *unk_18;
    u8 unk_1c[0x4];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u8 unk_2c[0x28];
    s32 unk_54;
} Obj;

typedef struct {
    s32 x, y, z;
} Vec;

s32 func_02028130(s32 arg0);
void func_01ff832c(s32 v, void *m, void *in, void *out);

void func_020090cc(s32 arg0, Obj *arg1, s32 *arg2, s32 *arg3) {
    s32 buf[9];
    s32 a;
    s32 b;
    s32 c;
    s32 v;

    buf[3] = ((s32 *) data_02152bf8)[0x14];
    buf[4] = ((s32 *) data_02152bf8)[0x17];
    buf[5] = ((s32 *) data_02152bf8)[0x1a];
    buf[6] = ((s32 *) data_02152bf8)[0x15];
    buf[7] = ((s32 *) data_02152bf8)[0x18];
    buf[8] = ((s32 *) data_02152bf8)[0x1b];

    v = arg3[0];
    a = ((s32 *) data_02152bf8)[0x13];
    b = ((s32 *) data_02152bf8)[0x16];
    c = ((s32 *) data_02152bf8)[0x19];

    buf[0] = (s32) ((((s64) a) * v + 0x800) >> 12);
    buf[1] = (s32) ((((s64) b) * v + 0x800) >> 12);
    buf[2] = (s32) ((((s64) c) * v + 0x800) >> 12);

    func_01ff832c(arg3[1], buf + 3, buf, buf);
    func_01ff832c(arg3[2], buf + 6, buf, buf);
    func_01ff832c(func_02028130(arg0), buf, arg2, buf);

    if ((u8 *) arg1 != 0) {
        arg1->unk_20 = buf[0] + (*(s32 **) (arg1->unk_18))[1];
        arg1->unk_24 = buf[1] + (*(s32 **) (arg1->unk_18))[2];
        arg1->unk_28 = buf[2] + (*(s32 **) (arg1->unk_18))[3];
        arg1->unk_54 = (s16) func_02028130(arg0);
    }
}
