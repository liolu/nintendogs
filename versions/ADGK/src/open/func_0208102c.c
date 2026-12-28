#include "m2c.h"

#include "globals.h"
void func_02061c18(s16 *, s32, s32);
void func_02061c34(s16 *, s32, s32);
void func_02061c50(s16 *, s32, s32);
void func_02061c68(void *, s16 *, void *);
void func_0208102c(u16 *arg0, u8 *arg1) {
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
            a = data_02128a8c[j];
            b = data_02128a8c[k];
            func_02061c18(buf, a, b);
            break;
        case 1:
            i = arg0[0] >> 4;
            j = i * 2;
            k = j + 1;
            a = data_02128a8c[j];
            b = data_02128a8c[k];
            func_02061c34(buf, a, b);
            break;
        case 2:
            i = arg0[0] >> 4;
            j = i * 2;
            k = j + 1;
            a = data_02128a8c[j];
            b = data_02128a8c[k];
            func_02061c50(buf, a, b);
            break;
    }
    func_02061c68(arg1 + 0x14, buf, arg1 + 0x14);
}
