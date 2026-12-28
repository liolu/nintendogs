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

s32 func_01ffd77c(s16);                             /* extern */
s32 func_0202f2a8(s32);                             /* extern */
s32 func_0202f2b4(s32);                             /* extern */
M2C_UNK func_020bf650(void *, s32, s32, s32);       /* extern */
M2C_UNK func_020bf72c(void *, s32, s32, s32);       /* extern */
M2C_UNK func_020bf880(void *);                      /* extern */
M2C_UNK func_020c6fc0(void *);                      /* extern */
M2C_UNK func_020c7084(void *);                      /* extern */

void func_020c98b4(Obj *arg0, M2C_UNK (*arg1)(void *), Unk1 *arg2) {
    s32 temp_r5;

    temp_r5 = func_01ffd77c(arg0->unk_98);
    func_020bf880(arg0);
    arg1(arg0);
    if (arg0->unk_16c & 7) {
        func_020bf650(arg0, arg2->unk_0c, arg2->unk_10, arg2->unk_14);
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
    if (func_0202f2b4(temp_r5) != 0) {
        return;
    }
    if (func_0202f2a8(temp_r5) != 0) {
        func_020c6fc0(arg0);
        return;
    }
    func_020bf72c(arg0, arg2->unk_00, arg2->unk_04, arg2->unk_08);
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
    func_020c7084(arg0);
}
