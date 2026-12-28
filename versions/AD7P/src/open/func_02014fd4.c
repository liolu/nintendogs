#include "m2c.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x70];
    u16 unk_fc;
    u8 unk_fe[0x84a];
    s32 unk_948;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;

extern char data_0214fc88[];

void *func_0203548c(void *);
void func_0203e93c(void *, s32, s32);
s32 func_ov003_021981b8(void *);
s32 func_02028a40(void *, s32, s32);
s32 func_0202cd80(void *, s32);
void func_0202fdfc(void *, s32);
s32 func_02035838(void *, s32);
void func_0203e978(void *, s32);

void func_02014fd4(Unk1 *arg0, s32 arg1) {
    s16 temp_r0_2;
    s32 var_r0;
    s32 var_r0_2;
    s8 temp_r0_3;
    s8 temp_r0_4;
    Obj *temp_r0;
    u32 *temp_r3;
    u32 temp_r2;
    u16 temp_r0_5;

    temp_r0 = (Obj *) func_0203548c(arg0);
    if (temp_r0 != NULL) {
        func_0203e93c(arg0, 2, 1);
        temp_r0_2 = temp_r0->unk_90;
        switch (temp_r0_2) {
            case 4:
                temp_r0_3 = arg0->unk_8b;
                if (temp_r0_3 != 5) {
                    if (temp_r0_3 != 4) {
                        arg0->unk_948 = 1;
                    }
                }
                break;
            case 7:
                temp_r0_4 = arg0->unk_8b;
                if ((temp_r0_4 != 5) && (temp_r0_4 != 4)) {
                    arg0->unk_948 = 8;
                }
                break;
        }
        var_r0 = func_ov003_021981b8(arg0);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        var_r0_2 = 1;
    } else if (func_02028a40(arg0, arg1, 0) != 0) {
        var_r0_2 = 1;
    } else if (func_0202cd80(arg0, (s16) arg1) != 0) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        return;
    }
    if (arg0->unk_fc > 0x64) {
        if (func_02035838(arg0, 1) != 0) {
            func_0203e978(arg0, (s16) (arg1 + 0x4C));
            return;
        }
    }
    if (arg1 == 0) {
        temp_r3   = *(u32 **) data_0214fc88;
        temp_r2   = *temp_r3 * 0x10DCD + 1;
        temp_r0_5 = (u16) ((u16) temp_r2 * 0x96u >> 16);
        *temp_r3  = temp_r2;
        if (temp_r0_5 == 0) {
            func_0202fdfc(arg0, (s16) arg1);
            return;
        }
    }
    if (arg0->unk_fc > 0x12C) {
        temp_r3   = *(u32 **) data_0214fc88;
        temp_r2   = *temp_r3 * 0x10DCD + 1;
        temp_r0_5 = (u16) ((u16) temp_r2 * 0x64u >> 16);
        *temp_r3  = temp_r2;
        if (temp_r0_5 == 0) {
            func_0202fdfc(arg0, (s16) arg1);
            return;
        }
    }
    if (arg1 == 0) {
        if (arg0->unk_fc > 0x96) {
            func_0203e978(arg0, (s16) (arg1 + 0x4C));
            return;
        }
    }
    if (arg0->unk_fc > 0x3E8) {
        func_0203e978(arg0, (s16) (arg1 + 0x4C));
    }
}
