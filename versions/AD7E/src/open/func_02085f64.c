#include "m2c.h"

#include "globals.h"

void func_02066bb8(s16 *, s32, s32);
void func_02066bd4(s16 *, s32, s32);
void func_02066bf0(s16 *, s32, s32);
void func_02066c08(void *, s16 *, void *);
void func_02085f64(u16 *arg0, u8 *arg1) {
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
            a = data_02126f98[j];
            b = data_02126f98[k];
            func_02066bb8(buf, a, b);
            break;
        case 1:
            i = arg0[0] >> 4;
            j = i * 2;
            k = j + 1;
            a = data_02126f98[j];
            b = data_02126f98[k];
            func_02066bd4(buf, a, b);
            break;
        case 2:
            i = arg0[0] >> 4;
            j = i * 2;
            k = j + 1;
            a = data_02126f98[j];
            b = data_02126f98[k];
            func_02066bf0(buf, a, b);
            break;
    }
    func_02066c08(arg1 + 0x14, buf, arg1 + 0x14);
}
