/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x20];
    s32 unk_28;
    s32 unk_2c;
    u16 unk_30;
    s16 unk_32;
} Unk2;

typedef struct {
    u8 unk_00[0x28];
    void *unk_28;
} Unk1;

typedef struct {
    u8 unk_00[0x28];
    void *unk_28;
} Obj;

M2C_UNK func_0206e124(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0206e1b8(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_0207144c(void *);                      /* extern */
void *func_0207145c();                              /* extern */
s32 func_0208120c();                                /* extern */
M2C_UNK func_02081220(s32);                         /* extern */

s32 func_0207120c(Unk2 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u16 arg5) {
    s32 temp_r4;
    Obj *var_r0;
    Unk1 *var_r1;

    temp_r4 = func_0208120c();
    if (func_0207145c() == NULL) {
        func_0207144c(arg0);
    } else {
        var_r0 = (Obj *) func_0207145c();
        var_r1 = (Unk1 *) (var_r0->unk_28);
        if (var_r1 != NULL) {
            do {
                var_r0 = (Obj *) var_r1;
                var_r1 = (Unk1 *) (var_r1->unk_28);
            } while (var_r1 != NULL);
        }
        var_r0->unk_28 = arg0;
    }
    if (arg3 == 0) {
        arg0->unk_32 = 1;
    } else {
        arg0->unk_2c = arg3;
        arg0->unk_32 = 0;
    }
    arg0->unk_28 = 0;
    arg0->unk_00 = arg1;
    arg0->unk_04 = arg4;
    arg0->unk_30 = arg5;
    if (arg2 != 0) {
        func_0206e1b8(arg2, (u8 *) arg0 + 8, 0x20);
    } else {
        func_0206e124((u8 *) arg0 + 8, 0, 0x20);
    }
    func_02081220(temp_r4);
    return 1;
}
