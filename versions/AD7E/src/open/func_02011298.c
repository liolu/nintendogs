#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;

s32 func_020281a0(s32 arg0);
s32 func_020356ec(void *arg0);
s32 func_0203e93c(void *arg0, s32 arg1, s32 arg2);
void *func_0203548c(void *arg0);
s32 func_ov003_021980f8(void *arg0);
s32 func_02028a40(void *arg0, s32 arg1, s32 arg2);
s32 func_0202cd80(void *arg0, s32 arg1);
s32 func_0203e978(void *arg0, s32 arg1);
extern char data_0214fb88[];

typedef struct {
    u8 unk_00[0x8B];
    s8 unk8B;
    u8 unk_8c[0x70];
    u16 unkFC;
    u8 unk_fe[0x54];
    s16 unk152;
    u8 unk_154[0x260];
    s32 unk3B4;
    s32 unk3B8;
    s32 unk3BC;
    u8 unk_3c0[0x588];
    s32 unk948;
} Unk_02011298;

void func_02011298(void *arg0) {
    Unk_02011298 *p;
    s16 temp_r0_2;
    s32 var_r0;
    s32 var_r0_2;
    s8 temp_r0_3;
    s8 temp_r0_4;
    Obj *temp_r0;
    u32 *temp_r3;
    u32 temp_r2;
    u16 temp_r0_5;
    s32 offset;

    p = (Unk_02011298 *) arg0;
    if (p->unk152 == 0x15C) {
        if (func_020356ec(arg0) != 0) {
            func_0203e93c(arg0, 0, 0x15D);
        }
    } else {
        offset = func_020281a0((s32) arg0) >> 5;

        temp_r3   = *(u32 **) data_0214fb88;
        temp_r2   = *temp_r3 * 0x10DCD + 1;
        temp_r0_5 = (u16) ((u16) temp_r2 * 10u >> 16);
        *temp_r3  = temp_r2;
        p->unk3B4 = p->unk3B4 + offset * (temp_r0_5 - 5);

        temp_r3   = *(u32 **) data_0214fb88;
        temp_r2   = *temp_r3 * 0x10DCD + 1;
        temp_r0_5 = (u16) ((u16) temp_r2 * 10u >> 16);
        *temp_r3  = temp_r2;
        p->unk3B8 = p->unk3B8 + offset * (temp_r0_5 - 5);

        temp_r3   = *(u32 **) data_0214fb88;
        temp_r2   = *temp_r3 * 0x10DCD + 1;
        temp_r0_5 = (u16) ((u16) temp_r2 * 10u >> 16);
        *temp_r3  = temp_r2;
        p->unk3BC = p->unk3BC + offset * (temp_r0_5 - 5);
    }
    temp_r0 = (Obj *) func_0203548c(arg0);
    if (temp_r0 != NULL) {
        func_0203e93c(arg0, 2, 1);
        temp_r0_2 = temp_r0->unk_90;
        switch (temp_r0_2) {
            case 4:
                temp_r0_3 = p->unk8B;
                if (temp_r0_3 != 5) {
                    if (temp_r0_3 != 4) {
                        p->unk948 = 1;
                    }
                }
                break;
            case 7:
                temp_r0_4 = p->unk8B;
                if ((temp_r0_4 != 5) && (temp_r0_4 != 4)) {
                    p->unk948 = 8;
                }
                break;
        }
        var_r0 = func_ov003_021980f8(arg0);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        var_r0_2 = 1;
    } else if (func_02028a40(arg0, 0, 0) != 0) {
        var_r0_2 = 1;
    } else if (func_0202cd80(arg0, 0) != 0) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        return;
    }
    if (p->unkFC > 0x28) {
        temp_r3   = *(u32 **) data_0214fb88;
        temp_r2   = *temp_r3 * 0x10DCD + 1;
        temp_r0_5 = (u16) ((u16) temp_r2 * 40u >> 16);
        *temp_r3  = temp_r2;
        if (temp_r0_5 != 0) {
            return;
        }
        func_0203e978(arg0, 0);
    }
}
