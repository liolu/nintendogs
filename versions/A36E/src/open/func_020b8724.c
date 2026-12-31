/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xb8];
    s32 unk_b8;
    u8 pad_bc[0xb2c];
    s32 unk_1be8;
    u8 pad_1bec[0x1d8];
    s32 unk_1dc4;
} Unk1;

typedef struct {
    u8 pad_0[0x2e];
    s16 unk_2e;
} Obj;
s32 func_020a8738(s32);
void func_020aa974(s32, s32);
s32 func_020aa9f4(s32);
void func_020aaa40(M2C_UNK, M2C_UNK);
void func_020aab68(M2C_UNK);
s32 func_02003a34(void);
void func_020b8724(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (((Unk1 *) data_02154940)->unk_b8 != 0x1E) {
                return;
            }
            func_020aa9f4((s32) arg0);
            return;
        case 1:
            if (func_020a8738((s32) arg0) != 0) {
                return;
            }
            if (((Unk1 *) data_02154940)->unk_1be8 != -1) {
                return;
            }
            func_020aaa40((s32) arg0, 2);
            func_020aa974((s32) arg0, 0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_02003a34() == 0) {
                return;
            }
            func_020aab68((s32) arg0);
            return;
    }
}
