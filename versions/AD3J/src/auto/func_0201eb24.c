/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0x98];
    s8 unk_a4;
    u8 pad_a5[0xe3];
    s32 unk_188;
    u8 pad_18c[0x7c0];
} Unk1;

typedef struct {
    u8 pad_0[0x90];
    s16 unk_90;
} Obj;
extern char data_0214a674[];
void *func_0203e8b8(void *);
void func_02047bf8(void *, s32, s32);
s32 func_ov002_02192cd8(void *);
s32 func_02032064(void *, s32, s32);
s32 func_020362b0(void *, s32);
void func_020392e8(void *, s32);
s32 func_0203ec64(void *, s32);
void func_02047c30(void *, s32);
void func_0201eb24(Unk1 *arg0, s32 arg1) {
    s16 temp_r0_2;
    s32 var_r0;
    s32 var_r0_2;
    s8 temp_r0_3;
    s8 temp_r0_4;
    Obj *temp_r0;
    u32 *temp_r3;
    u32 temp_r2;
    u16 temp_r0_5;

    temp_r0 = (Obj *) func_0203e8b8(arg0);
    if (temp_r0 != NULL) {
        func_02047bf8(arg0, 2, 1);
        temp_r0_2 = temp_r0->unk_90;
        switch (temp_r0_2) {
            case 4:
                temp_r0_3 = arg0->unk_a4;
                if (temp_r0_3 != 5) {
                    if (temp_r0_3 != 4) {
                        arg0->unk_188 = 1;
                    }
                }
                break;
            case 7:
                temp_r0_4 = arg0->unk_a4;
                if ((temp_r0_4 != 5) && (temp_r0_4 != 4)) {
                    arg0->unk_188 = 8;
                }
                break;
        }
        var_r0 = func_ov002_02192cd8(arg0);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        var_r0_2 = 1;
    } else if (func_02032064(arg0, arg1, 0) != 0) {
        var_r0_2 = 1;
    } else if (func_020362b0(arg0, (s16) arg1) != 0) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        return;
    }
    if (*(u16 *) ((u8 *) arg0 + 0x10a) > 0x64) {
        if (func_0203ec64(arg0, 1) != 0) {
            func_02047c30(arg0, (s16) (arg1 + 0x4C));
            return;
        }
    }
    if (*(u16 *) ((u8 *) arg0 + 0x10a) > 0x64) {
        temp_r3   = *(u32 **) data_0214a674;
        temp_r2   = *temp_r3 * 0x10DCD + 1;
        temp_r0_5 = (u16) ((u16) temp_r2 * 0x64u >> 16);
        *temp_r3  = temp_r2;
        if (temp_r0_5 == 0) {
            func_020392e8(arg0, (s16) arg1);
            return;
        }
    }
    if (*(u16 *) ((u8 *) arg0 + 0x10a) > 0x96) {
        func_02047c30(arg0, (s16) (arg1 + 0x4C));
    }
}
