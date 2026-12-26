#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    u8 unk_0c[0x38];
    s16 unk_44;
    s16 unk_46;
} Obj;

extern u8 *data_ov004_0216e3c4;

s32 func_ov004_0216c650(s32 arg0) {
    Obj *p = (Obj *) (data_ov004_0216e3c4);
    if (arg0 == p->unk_44) {
        return p->unk_00;
    }
    if (arg0 == p->unk_46) {
        return p->unk_08;
    }
    return 0;
}
