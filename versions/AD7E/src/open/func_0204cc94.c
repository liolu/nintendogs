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

void *func_020365e8(void *);
void func_020276c4(void *, void *);
void func_0203949c(void *);
s32 func_020374c0(void *, s32);
s32 func_0203299c(void *);
s32 func_02027778(void *);
void func_02035c58(void *);
s32 func_02028a40(void *, s32, s32);
s32 func_0203599c(void *, s32);
s32 func_02035838(void *, s32);
void func_0202fdfc(void *, s32);
s32 func_01ffdb08(s32);
void func_020276d8(s32, void *);
void func_020394cc(void *, void *, s32);
s32 func_0204e854(void *, s32);
s32 func_02028194(void *);
s32 func_02032b1c(void *, s32);
void func_02056794(void *, void *);
void func_0205584c(void *, void *);

void func_0204cc94(Unk1 *arg0, s32 arg1) {
    s32 var_r9;
    s32 var_r8;
    Obj *temp_r5;
    s32 sp0[3];
    s32 temp_r4;
    s32 temp_q;
    s32 var_r0;

    var_r9  = -1;
    var_r8  = var_r9;
    temp_r5 = (Obj *) func_020365e8(arg0);
    if (temp_r5 != NULL) {
        func_020276c4(temp_r5, (u8 *) (u8 *) arg0 + 0x26C);
        *(Blk3 *) ((u8 *) (u8 *) arg0 + 0x3B4) = *(Blk3 *) ((u8 *) (u8 *) arg0 + 0x26C);
        func_0203949c(arg0);
        temp_r4 = func_020374c0(arg0, 0x302);
        var_r9  = func_0203299c(arg0);
        var_r8  = func_02027778(temp_r5);
    }
    func_02035c58(arg0);
    if (func_02028a40(arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203599c(arg0, 0) != 0) {
        return;
    }
    if (func_02035838(arg0, 0) != 0) {
        return;
    }
    if (temp_r5 == NULL) {
        func_0202fdfc(arg0, 0);
        return;
    }
    if ((var_r9 != -1) && (var_r9 != var_r8)) {
        temp_q = func_01ffdb08(var_r9);
        if (temp_q == 0) {
            return;
        }
        func_020276d8(temp_q, sp0);
        func_020394cc(arg0, sp0, var_r9);
        return;
    }
    if (func_0204e854(arg0, arg1) != 0) {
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
            if (temp_r4 < func_02028194(arg0)) {
                goto L_tail;
            }
            if (func_02032b1c(arg0, func_02027778(temp_r5)) != 0) {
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
    if (temp_r4 < func_02028194(arg0)) {
        goto L_tail;
    }
    if (func_02032b1c(arg0, func_02027778(temp_r5)) == 0) {
        return;
    }
L_tail:
    if (arg1 == 3) {
        func_02056794(arg0, temp_r5);
    } else {
        func_0205584c(arg0, temp_r5);
    }
}
