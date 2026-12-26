#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u8 *unk_08;
    u8 *unk_0c;
    u8 unk_10[0x36];
    s16 unk_46;
} Obj;

extern u8 *data_ov004_0216e3c4;

void func_ov004_0216c7e8(s16 arg0) {
    ((Obj *) data_ov004_0216e3c4)->unk_46                  = arg0;
    *(s16 *) (((Obj *) data_ov004_0216e3c4)->unk_08 + 0xDC) = arg0;
    *(s16 *) (((Obj *) data_ov004_0216e3c4)->unk_0c + 0x88) = arg0;
}
