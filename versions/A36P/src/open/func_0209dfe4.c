#include "m2c.h"

typedef struct {
    u8 unk_00[0x38];
    s16 unk_38;
    u8 unk_3a[0x6];
    s32 unk_40;
    s32 unk_44;
    s32 unk_48;
    s32 unk_4c;
} Obj;
extern s8 data_02159198[];
extern s8 data_021591a0[];
void func_02072fe4();
#pragma opt_propagation off
void func_0209dfe4(void) {
    Obj *base;
    s8 *arg;

    base = (Obj *) data_02159198;
    arg  = data_021591a0;
    if (base->unk_44 == 0) {
        func_02072fe4(arg, 0x30, 7);
        base->unk_40 = 0;
        base->unk_44 = 1;
        base->unk_4c = 0;
        base->unk_38 = 0;
    }
    base->unk_48 = 1;
}
