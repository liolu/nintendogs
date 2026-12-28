#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x1d0c];
    s32 unk_1dc4;
} Unk1;

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
s32 func_020ab8b0(s32);
void func_020adae4(s32, s32);
s32 func_020adb64(s32);
void func_020adbb0(M2C_UNK, M2C_UNK);
void func_020adcd8(M2C_UNK);
s32 func_02003ab4(void);
void func_020bb8c4(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (((Unk1 *) data_0215bd78)->unk_b8 != 0x1E) {
                return;
            }
            func_020adb64((s32) arg0);
            return;
        case 1:
            if (func_020ab8b0((s32) arg0) != 0) {
                return;
            }
            if (((Unk1 *) data_0215bd78)->unk_1dc4 != -1) {
                return;
            }
            func_020adbb0((s32) arg0, 2);
            func_020adae4((s32) arg0, 0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_02003ab4() == 0) {
                return;
            }
            func_020adcd8((s32) arg0);
            return;
    }
}
