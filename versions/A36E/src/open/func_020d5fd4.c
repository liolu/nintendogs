/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 pad_8[0x40];
    s32 unk_48;
} Obj;
s32 func_02003a34(void);
void func_02003c00(s32);
void func_020db26c(s32);
void func_020e57f0(s32);
void func_020d5fd4(Obj *arg0) {
    s32 *p = (s32 *) ((u8 *) arg0 + 0xb2c);
    s32 state;

    arg0->unk_00 = arg0->unk_04;
    state        = arg0->unk_00;
    switch (state) {
        case 0:
            func_020e57f0(1);
            if (M2C_FIELD((u8 *) data_02154940 + 0x3000, s32 *, 0x6e0) == 1) {
                arg0->unk_48 = -1;
                arg0->unk_04 = 1;
                func_02003c00(0x14);
            }
            break;
        case 1:
            if (func_02003a34() != 0) {
                *p = arg0->unk_48;
                func_020db26c(0x1E);
            }
            break;
    }
}
