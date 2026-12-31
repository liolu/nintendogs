/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x90];
    s16 unk_90;
} Obj;

s32 func_020280f8(s32 arg0);
s32 func_020351a0(void *arg0);
s32 func_0203e280(void *arg0, s32 arg1, s32 arg2);
void *func_02034f40(void *arg0);
s32 func_ov002_02193e98(void *arg0);
s32 func_020286ec(void *arg0, s32 arg1, s32 arg2);
s32 func_0202c938(void *arg0, s32 arg1);
s32 func_0203e2b8(void *arg0, s32 arg1);
extern char data_0214b484[];

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0x98];
    s8 unk_a4;
    u8 pad_a5[0xab];
    s16 unk_150;
    u8 pad_152[0x36];
    s32 unk_188;
    u8 pad_18c[0x24c];
    s32 unk_3d8;
    s32 unk_3dc;
    s32 unk_3e0;
    u8 pad_3e4[0x568];
} Unk_02011218;

void func_020111e4(void *arg0) {
    Unk_02011218 *p;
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

    p = (Unk_02011218 *) arg0;
    if (p->unk_150 == 0x15B) {
        if (func_020351a0(arg0) != 0) {
            func_0203e280(arg0, 0, 0x15C);
        }
    } else {
        offset = func_020280f8((s32) arg0) >> 5;

        temp_r3    = *(u32 **) data_0214b484;
        temp_r2    = *temp_r3 * 0x10DCD + 1;
        temp_r0_5  = (u16) ((u16) temp_r2 * 10u >> 16);
        *temp_r3   = temp_r2;
        p->unk_3d8 = p->unk_3d8 + offset * (temp_r0_5 - 5);

        temp_r3    = *(u32 **) data_0214b484;
        temp_r2    = *temp_r3 * 0x10DCD + 1;
        temp_r0_5  = (u16) ((u16) temp_r2 * 10u >> 16);
        *temp_r3   = temp_r2;
        p->unk_3dc = p->unk_3dc + offset * (temp_r0_5 - 5);

        temp_r3    = *(u32 **) data_0214b484;
        temp_r2    = *temp_r3 * 0x10DCD + 1;
        temp_r0_5  = (u16) ((u16) temp_r2 * 10u >> 16);
        *temp_r3   = temp_r2;
        p->unk_3e0 = p->unk_3e0 + offset * (temp_r0_5 - 5);
    }
    temp_r0 = (Obj *) func_02034f40(arg0);
    if (temp_r0 != NULL) {
        func_0203e280(arg0, 2, 1);
        temp_r0_2 = temp_r0->unk_90;
        switch (temp_r0_2) {
            case 4:
                temp_r0_3 = p->unk_a4;
                if (temp_r0_3 != 5) {
                    if (temp_r0_3 != 4) {
                        p->unk_188 = 1;
                    }
                }
                break;
            case 7:
                temp_r0_4 = p->unk_a4;
                if ((temp_r0_4 != 5) && (temp_r0_4 != 4)) {
                    p->unk_188 = 8;
                }
                break;
        }
        var_r0 = func_ov002_02193e98(arg0);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        var_r0_2 = 1;
    } else if (func_020286ec(arg0, 0, 0) != 0) {
        var_r0_2 = 1;
    } else if (func_0202c938(arg0, 0) != 0) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        return;
    }
    if (*(u16 *) ((u8 *) p + 0x10a) > 0x28) {
        temp_r3   = *(u32 **) data_0214b484;
        temp_r2   = *temp_r3 * 0x10DCD + 1;
        temp_r0_5 = (u16) ((u16) temp_r2 * 40u >> 16);
        *temp_r3  = temp_r2;
        if (temp_r0_5 != 0) {
            return;
        }
        func_0203e2b8(arg0, 0);
    }
}
