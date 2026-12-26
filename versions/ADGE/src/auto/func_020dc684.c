/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x48b8];
    s32 unk_48b8;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c[0x58];
    s32 unk_64;
    s32 unk_68;
    u8 unk_6c[0x140];
    void *unk_1ac;
    u8 unk_1b0[0x1c];
    void *unk_1cc;
} Obj;

M2C_UNK func_020ddba8();                            /* extern */
M2C_UNK func_020ddbb8();                            /* extern */
s32 func_020f0bfc(void *, M2C_UNK, M2C_UNK);        /* extern */
extern void *data_02159e70;

void func_020dc684(s32 arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *temp_r6;
    void *var_r1;

    var_r1  = arg1;
    temp_r6 = var_r1;
    if (arg0 == 1) {
        var_r1 = ((Obj *) temp_r6)->unk_1cc;
    } else if (arg0 == 3) {
        var_r1 = ((Obj *) temp_r6)->unk_1ac;
    }
    if (((Obj *) temp_r6)->unk_64 == 0) {
        return;
    }
    if (var_r1 != (void *) 3) {
        return;
    }
    if (((Obj *) temp_r6)->unk_08 != 0) {
        return;
    }
    if (((Obj *) temp_r6)->unk_04 != 0) {
        if (((Obj *) temp_r6)->unk_68 != 0) {
            func_020ddba8();
        } else {
            func_020ddbb8();
        }
    }
    if (arg0 == 1) {
        if (func_020f0bfc(temp_r6 + 0xA8, arg2, arg3) != 0) {
            ((Unk1 *) data_02159e70)->unk_48b8 = 1;
        }
    } else if ((arg0 == 3) && (func_020f0bfc(temp_r6 + 0x6C, arg2, arg3) != 0)) {
        ((Unk1 *) data_02159e70)->unk_48b8 = 1;
    }
    ((Obj *) temp_r6)->unk_04 = 0;
}
