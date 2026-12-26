#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x40];
    s32 unk_48;
} Obj;
extern void *data_02159e70;
s32 func_02003a34(void);
void func_02003c00(s32);
void func_020d7880(s32);
void func_0210a458(Obj *arg0) {
    s32 *p = (s32 *) ((u8 *) arg0 + 0x1D08);
    s32 state;

    arg0->unk_00 = arg0->unk_04;
    state                     = arg0->unk_00;
    switch (state) {
        case 0:
            if (M2C_FIELD((u8 *) data_02159e70 + 0x4000, s32 *, 0x8BC) == 1) {
                arg0->unk_48 = -1;
                arg0->unk_04    = 1;
                func_02003c00(0x14);
            }
            break;
        case 1:
            if (func_02003a34() != 0) {
                *p = arg0->unk_48;
                func_020d7880(0x1E);
            }
            break;
    }
}
