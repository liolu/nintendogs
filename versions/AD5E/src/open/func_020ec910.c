#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x1d08];
    s32 unk_1dc4;
} Unk1;

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
s32 func_020dc9d0(s32);
void func_020dec04(s32, s32);
s32 func_020dec84(s32);
void func_020decd0(M2C_UNK, M2C_UNK);
void func_020dedf8(M2C_UNK);
s32 func_02003a34(void);
void func_020ec910(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (((Unk1 *) data_02159f08)->unk_b8 != 0x1E) {
                return;
            }
            func_020dec84((s32) arg0);
            return;
        case 1:
            if (func_020dc9d0((s32) arg0) != 0) {
                return;
            }
            if (((Unk1 *) data_02159f08)->unk_1dc4 != -1) {
                return;
            }
            func_020decd0((s32) arg0, 2);
            func_020dec04((s32) arg0, 0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_02003a34() == 0) {
                return;
            }
            func_020dedf8((s32) arg0);
            return;
    }
}
