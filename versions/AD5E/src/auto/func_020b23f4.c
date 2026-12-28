/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
} Unk1;

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
    u8 unk_9a[0x16];
    s32 unk_b0;
    s32 unk_b4;
    s32 unk_b8;
    u8 unk_bc[0xb0];
    s32 unk_16c;
} Obj;

s32 func_01ffdb08(s16);                             /* extern */
s32 func_02033eb8(s32);                             /* extern */
s32 func_02033ec4(s32);                             /* extern */
M2C_UNK func_020a8190(void *, s32, s32, s32);       /* extern */
M2C_UNK func_020a826c(void *, s32, s32, s32);       /* extern */
M2C_UNK func_020a83c0(void *);                      /* extern */
M2C_UNK func_020afb00(void *);                      /* extern */
M2C_UNK func_020afbc4(void *);                      /* extern */

void func_020b23f4(Obj *arg0, M2C_UNK (*arg1)(void *), Unk1 *arg2) {
    s32 temp_r5;

    temp_r5 = func_01ffdb08(arg0->unk_98);
    func_020a83c0(arg0);
    arg1(arg0);
    if (arg0->unk_16c & 7) {
        func_020a8190(arg0, arg2->unk_0c, arg2->unk_10, arg2->unk_14);
        if ((s32) arg0->unk_b0 > 0x99A) {
            arg0->unk_b0 = 0x99A;
        }
        if ((s32) arg0->unk_b4 > 0x99A) {
            arg0->unk_b4 = 0x99A;
        }
        if ((s32) arg0->unk_b8 > 0x99A) {
            arg0->unk_b8 = 0x99A;
        }
        if ((s32) arg0->unk_b0 < -2458) {
            arg0->unk_b0 = -0x99A;
        }
        if ((s32) arg0->unk_b4 < -2458) {
            arg0->unk_b4 = -0x99A;
        }
        if ((s32) arg0->unk_b8 < -2458) {
            arg0->unk_b8 = -0x99A;
        }
        return;
    }
    if (func_02033ec4(temp_r5) != 0) {
        return;
    }
    if (func_02033eb8(temp_r5) != 0) {
        func_020afb00(arg0);
        return;
    }
    func_020a826c(arg0, arg2->unk_00, arg2->unk_04, arg2->unk_08);
    if ((s32) arg0->unk_b0 > 0x99A) {
        arg0->unk_b0 = 0x99A;
    }
    if ((s32) arg0->unk_b4 > 0x99A) {
        arg0->unk_b4 = 0x99A;
    }
    if ((s32) arg0->unk_b8 > 0x99A) {
        arg0->unk_b8 = 0x99A;
    }
    if ((s32) arg0->unk_b0 < -2458) {
        arg0->unk_b0 = -0x99A;
    }
    if ((s32) arg0->unk_b4 < -2458) {
        arg0->unk_b4 = -0x99A;
    }
    if ((s32) arg0->unk_b8 < -2458) {
        arg0->unk_b8 = -0x99A;
    }
    func_020afbc4(arg0);
}
