#include "m2c.h"

#include "globals.h"
void func_02066be4(s16 *, s32, s32);
void func_02066c00(s16 *, s32, s32);
void func_02066c1c(s16 *, s32, s32);
void func_02066c34(void *, s16 *, void *);
void func_02085d44(u16 *arg0, u8 *arg1) {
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
            a = data_021267f0[j];
            b = data_021267f0[k];
            func_02066be4(buf, a, b);
            break;
        case 1:
            i = arg0[0] >> 4;
            j = i * 2;
            k = j + 1;
            a = data_021267f0[j];
            b = data_021267f0[k];
            func_02066c00(buf, a, b);
            break;
        case 2:
            i = arg0[0] >> 4;
            j = i * 2;
            k = j + 1;
            a = data_021267f0[j];
            b = data_021267f0[k];
            func_02066c1c(buf, a, b);
            break;
    }
    func_02066c34(arg1 + 0x14, buf, arg1 + 0x14);
}
