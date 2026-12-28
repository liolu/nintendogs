#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x58];
    s32 unk_58;
    s16 unk_5c;
} Obj;

typedef struct {
    s32 d[10];
} S40;

s32 func_02110024(s32 arg0);
s32 func_01ffdb08(s32 arg0);
void func_02110b30(void *arg0, s32 arg1);
void func_02027540(s32 arg0, void *arg1);
s32 func_0206768c(void *arg0);
void func_02117110(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);
void func_02110a14(void *arg0, s32 arg1);
void func_0211a214(Obj *arg0, void *arg1) {
    /* buffers: sp+8, sp+0x30, sp+0x3c */
    u8 buf8[40];
    u8 buf30[12];
    u8 buf3c[44];
    s32 var_r6;
    s32 v;
    s32 x;

    arg0->unk_5c = (u16) func_02110024(-1);
    var_r6       = func_01ffdb08(arg0->unk_5c);
    func_02110b30(buf8, arg0->unk_5c);
    func_02027540(var_r6, buf30);
    x = func_0206768c(buf30);
    v = data_0214a914 + (s32) (((s64) x * (s64) data_0214a910 + 0x800) >> 12);
    if (v > data_0214a918) {
        v = data_0214a918;
    }
    func_02117110((s8 *) (u8 *) arg0 + 8, (s8 *) (u8 *) arg0 + 8, buf8, v, v, 0x400);
    x = arg0->unk_58;
    if (x == 0) {
        *(S40 *) arg1 = *(S40 *) ((s8 *) (u8 *) arg0 + 8);
        return;
    }
    if (x != 1) {
        return;
    }
    func_02110a14(buf3c, arg0->unk_5c);
    func_02117110((s8 *) (u8 *) arg0 + 0x30, (s8 *) (u8 *) arg0 + 0x30, buf3c, 0x1000, 0x1000, 0x20);
    *(S40 *) arg1 = *(S40 *) ((s8 *) (u8 *) arg0 + 0x30);
}
