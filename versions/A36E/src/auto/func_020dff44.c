/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x36dc];
    s32 unk_36dc;
    u8 pad_36e0[0x11d8];
    s32 unk_48b8;
} Unk1;

typedef struct {
    u8 pad_0[0x4];
    s32 unk_04;
    s32 unk_08;
    u8 pad_c[0x58];
    s32 unk_64;
    s32 unk_68;
    u8 pad_6c[0x140];
    void *unk_1ac;
    u8 pad_1b0[0x1c];
    void *unk_1cc;
} Obj;

M2C_UNK func_020e144c();                            /* extern */
M2C_UNK func_020e145c();                            /* extern */
s32 func_020f3f08(void *, M2C_UNK, M2C_UNK);        /* extern */

void func_020dff44(s32 arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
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
    if (((Obj *) temp_r6)->unk_68 != 0) {
        func_020e144c();
    } else {
        func_020e145c();
    }
    if (arg0 == 1) {
        if (func_020f3f08(temp_r6 + 0xA8, arg2, arg3) != 0) {
            ((Unk1 *) data_02154940)->unk_36dc = 1;
        }
    } else if ((arg0 == 3) && (func_020f3f08(temp_r6 + 0x6C, arg2, arg3) != 0)) {
        ((Unk1 *) data_02154940)->unk_36dc = 1;
    }
    ((Obj *) temp_r6)->unk_04 = 0;
}
