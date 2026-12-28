#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    u8 unk_0c[0x38];
    s16 unk_44;
    s16 unk_46;
} Obj;

s32 func_ov004_0216e4d0(s32 arg0) {
    Obj *p = (Obj *) (data_ov004_02170244);
    if (arg0 == p->unk_44) {
        return p->unk_00;
    }
    if (arg0 == p->unk_46) {
        return p->unk_08;
    }
    return 0;
}
