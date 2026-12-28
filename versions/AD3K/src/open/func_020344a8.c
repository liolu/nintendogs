#include "m2c.h"

#include "globals.h"
void func_01ffdadc(void *dst, s16 a, s16 b);
void func_01ffdb14(void *a, void *b, void *c);
void func_020344a8(s32 arg0, s32 arg1) {
    s32 buf[12];
    s32 i = (arg1 >> 4) * 2;
    s32 j = i + 1;

    func_01ffdadc(buf, data_02128a88[i], data_02128a88[j]);
    func_01ffdb14((void *) (arg0 + 0x1A4), buf, (void *) (arg0 + 0x1A4));
}
