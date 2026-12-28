#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Unk1;

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x2];
    s16 unk_ee;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Blk3;

void *func_02036178(void *);
void func_02027644(void *, void *);
void func_0203900c(void *);
s32 func_02037050(void *, s32);
s32 func_0203252c(void *);
s32 func_020276f8(void *);
void func_020357e8(void *);
s32 func_02028714(void *, s32, s32);
s32 func_0203552c(void *, s32);
s32 func_020353c8(void *, s32);
void func_0202f98c(void *, s32);
s32 func_01ffdb08(s32);
void func_02027658(s32, void *);
void func_0203903c(void *, void *, s32);
s32 func_0204e3b0(void *, s32);
s32 func_02028114(void *);
s32 func_020326ac(void *, s32);
void func_020562f0(void *, void *);
void func_020553a8(void *, void *);

void func_0204c7f0(Unk1 *arg0, s32 arg1) {
    s32 var_r9;
    s32 var_r8;
    Obj *temp_r5;
    s32 sp0[3];
    s32 temp_r4;
    s32 temp_q;
    s32 var_r0;

    var_r9  = -1;
    var_r8  = var_r9;
    temp_r5 = (Obj *) func_02036178(arg0);
    if (temp_r5 != NULL) {
        func_02027644(temp_r5, (u8 *) (u8 *) arg0 + 0x26C);
        *(Blk3 *) ((u8 *) (u8 *) arg0 + 0x3B4) = *(Blk3 *) ((u8 *) (u8 *) arg0 + 0x26C);
        func_0203900c(arg0);
        temp_r4 = func_02037050(arg0, 0x302);
        var_r9  = func_0203252c(arg0);
        var_r8  = func_020276f8(temp_r5);
    }
    func_020357e8(arg0);
    if (func_02028714(arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203552c(arg0, 0) != 0) {
        return;
    }
    if (func_020353c8(arg0, 0) != 0) {
        return;
    }
    if (temp_r5 == NULL) {
        func_0202f98c(arg0, 0);
        return;
    }
    if ((var_r9 != -1) && (var_r9 != var_r8)) {
        temp_q = func_01ffdb08(var_r9);
        if (temp_q == 0) {
            return;
        }
        func_02027658(temp_q, sp0);
        func_0203903c(arg0, sp0, var_r9);
        return;
    }
    if (func_0204e3b0(arg0, arg1) != 0) {
        return;
    }
    if (temp_r5->unk_ea >= 0x270) {
        if (temp_r5->unk_ea <= 0x273) {
            var_r0 = 1;
            goto L_a1;
        }
    }
    var_r0 = 0;
L_a1:
    if (var_r0 != 0) {
        var_r0 = 1;
        goto L_test1;
    }
    if (temp_r5->unk_ea >= 0x259) {
        if (temp_r5->unk_ea <= 0x25F) {
            var_r0 = 1;
            goto L_b1;
        }
    }
    var_r0 = 0;
L_b1:
    if (var_r0 != 0) {
        if (temp_r5->unk_ee >= 0x270) {
            if (temp_r5->unk_ee <= 0x273) {
                var_r0 = 1;
                goto L_c1;
            }
        }
        var_r0 = 0;
    L_c1:
        if (var_r0 != 0) {
            var_r0 = 1;
            goto L_test1;
        }
    }
    var_r0 = 0;
L_test1:
    if (var_r0 != 0) {
        if (arg0->unk_fc > 0x12C) {
            if (temp_r4 < func_02028114(arg0)) {
                goto L_tail;
            }
            if (func_020326ac(arg0, func_020276f8(temp_r5)) != 0) {
                goto L_tail;
            }
        }
    }
    if (temp_r5->unk_ea >= 0x270) {
        if (temp_r5->unk_ea <= 0x273) {
            var_r0 = 1;
            goto L_a2;
        }
    }
    var_r0 = 0;
L_a2:
    if (var_r0 != 0) {
        var_r0 = 1;
        goto L_test2;
    }
    if (temp_r5->unk_ea >= 0x259) {
        if (temp_r5->unk_ea <= 0x25F) {
            var_r0 = 1;
            goto L_b2;
        }
    }
    var_r0 = 0;
L_b2:
    if (var_r0 != 0) {
        if (temp_r5->unk_ee >= 0x270) {
            if (temp_r5->unk_ee <= 0x273) {
                var_r0 = 1;
                goto L_c2;
            }
        }
        var_r0 = 0;
    L_c2:
        if (var_r0 != 0) {
            var_r0 = 1;
            goto L_test2;
        }
    }
    var_r0 = 0;
L_test2:
    if (var_r0 != 0) {
        return;
    }
    if (temp_r4 < func_02028114(arg0)) {
        goto L_tail;
    }
    if (func_020326ac(arg0, func_020276f8(temp_r5)) == 0) {
        return;
    }
L_tail:
    if (arg1 == 3) {
        func_020562f0(arg0, temp_r5);
    } else {
        func_020553a8(arg0, temp_r5);
    }
}
