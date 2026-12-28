#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x40];
    s32 unk_48;
} Obj;
s32 func_02086b78(void);
void func_02086d44(s32);
void func_020fedfc(s32);
void func_020f98b4(Obj *arg0) {
    s32 *p = (s32 *) ((u8 *) arg0 + 0x1d0c);
    s32 state;

    arg0->unk_00 = arg0->unk_04;
    state        = arg0->unk_00;
    switch (state) {
        case 0:
            if (M2C_FIELD((u8 *) data_0215ec98 + 0x4000, s32 *, 0x8c0) == 1) {
                arg0->unk_48 = -1;
                arg0->unk_04 = 1;
                func_02086d44(0x14);
            }
            break;
        case 1:
            if (func_02086b78() != 0) {
                *p = arg0->unk_48;
                func_020fedfc(0x1E);
            }
            break;
    }
}
