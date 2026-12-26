#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x30];
    s16 unk_34;
    u8 unk_36[0x2];
    u16 unk_38;
    u8 unk_3a[0x2];
    s32 unk_3c;
    s32 unk_40;
    s32 unk_44;
} Obj;
extern u8 data_02154350[];
extern s32 data_02154358[];
void func_02070f88(void *p, s32 arg);
s32 func_0208c9ac(s32 arg0) {
    Obj *base;
    s32 *other;

    base  = (Obj *) data_02154350;
    other = data_02154358;
    if (base->unk_40 != 0) {
        base->unk_40 = 0;
        base->unk_34 = -1;
        base->unk_3c = -1;
        base->unk_38 = 0;
        base->unk_44 = 0;
        if (other[0] != 0) {
            func_02070f88(other, arg0);
        }
        if (base->unk_00 != 0) {
            func_02070f88((u8 *) base, arg0);
            return 1;
        }
    }
    return 0;
}
