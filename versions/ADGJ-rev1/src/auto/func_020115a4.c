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
s32 func_020286ec(void *, M2C_UNK, M2C_UNK);        /* extern */
s32 func_0202c938(void *, M2C_UNK);                 /* extern */
void *func_02034f40(void *);                        /* extern */
M2C_UNK func_0203e280(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0203e2b8(void *, M2C_UNK);             /* extern */
s32 func_ov002_02193e98(void *);                    /* extern */
extern char data_0214b484[];

void func_020115a4(Unk1 *arg0) {
    s16 temp_r0_2;
    s32 var_r0;
    s32 var_r0_2;
    s8 temp_r0_3;
    s8 temp_r0_4;
    Obj *temp_r0;
    u32 *temp_r3;
    u32 temp_r2;
    u16 temp_r0_5;

    temp_r0 = (Obj *) func_02034f40(arg0);
    if (temp_r0 != NULL) {
        func_0203e280(arg0, 2, 1);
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
    if (*(u16 *) ((u8 *) arg0 + 0x10a) > 0x28) {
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
