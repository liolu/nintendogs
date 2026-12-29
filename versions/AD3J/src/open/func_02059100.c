#include "m2c.h"

typedef struct {
    u8 unk_00[0x18c];
    s32 unk_18c;
    u8 unk_190[0x4];
    s32 unk_194;
    u8 unk_198[0x108];
    s32 unk_2a0;
    u8 unk_2a4[0x4];
    s32 unk_2a8;
} Obj;
s32 func_02059100(s32 arg0) {
    s32 sp0[7];
    s32 var_r0;
    s32 temp_r12;
    s32 temp_r2;
    s16 flag;
    Obj *p;

    p = (Obj *) func_0203fa18(arg0);
    if ((s32) p == 0) {
        return 0;
    }
    if (func_02037850(arg0) != 0) {
        func_02030fa8(arg0, sp0);
        temp_r12 = sp0[0] - p->unk_2a0;
        temp_r2  = sp0[2] - p->unk_2a8;
        var_r0   = (s32) (((s64) temp_r12 * p->unk_18c + 0x800) >> 12) + (s32) (((s64) temp_r2 * p->unk_194 + 0x800) >> 12);
        flag     = (var_r0 <= 0);
        if (flag == 0) {
            func_02047c30(arg0, 0x2E5);
            return 1;
        }
        func_02047c30(arg0, 0x2E4);
        return 1;
    }
    switch (func_020311d4(arg0, (s32) p)) {
        case 1:
        case 2:
            func_02030fa8(arg0, sp0 + 3);
            temp_r12 = sp0[3] - p->unk_2a0;
            temp_r2  = sp0[5] - p->unk_2a8;
            var_r0 = (s32) (((s64) temp_r12 * p->unk_18c + 0x800) >> 12) + (s32) (((s64) temp_r2 * p->unk_194 + 0x800) >> 12);
            flag   = (var_r0 <= 0);
            if (flag == 0) {
                func_02047c30(arg0, 0x2E5);
                return 1;
            }
            func_02047c30(arg0, 0x2E4);
            return 1;
        case 0:
            return func_020592dc(arg0, (s32) p);
        default:
            return 0;
    }
}
