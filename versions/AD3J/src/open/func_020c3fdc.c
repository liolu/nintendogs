#include "m2c.h"

#include "globals.h"
void func_0209780c(s16 *, s32, s32);
void func_02097828(s16 *, s32, s32);
void func_02097844(s16 *, s32, s32);
void func_0209785c(void *, s16 *, void *);
void func_020c3fdc(u16 *arg0, u8 *arg1) {
    s16 buf[0x14];
    s32 i;
    s32 j;
    s32 k;
    s32 a;
    s32 b;

    switch (arg0[1]) {
        case 0:
            i = arg0[0] >> 4;
            j = i * 2;
            k = j + 1;
            a = data_02126ac0[j];
            b = data_02126ac0[k];
            func_0209780c(buf, a, b);
            break;
        case 1:
            i = arg0[0] >> 4;
            j = i * 2;
            k = j + 1;
            a = data_02126ac0[j];
            b = data_02126ac0[k];
            func_02097828(buf, a, b);
            break;
        case 2:
            i = arg0[0] >> 4;
            j = i * 2;
            k = j + 1;
            a = data_02126ac0[j];
            b = data_02126ac0[k];
            func_02097844(buf, a, b);
            break;
    }
    func_0209785c(arg1 + 0x14, buf, arg1 + 0x14);
}
