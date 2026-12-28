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
extern s8 data_02158ffc[];
extern s8 data_02159004[];
void func_02073738();
#pragma opt_propagation off
void func_0209e0b0(void) {
    Obj *base;
    s8 *arg;

    base = (Obj *) data_02158ffc;
    arg  = data_02159004;
    if (base->unk_44 == 0) {
        func_02073738(arg, 0x30, 7);
        base->unk_40 = 0;
        base->unk_44 = 1;
        base->unk_4c = 0;
        base->unk_38 = 0;
    }
    base->unk_48 = 1;
}
