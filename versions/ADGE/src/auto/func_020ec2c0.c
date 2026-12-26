/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

extern s32 data_02159e70;

void func_020ec2c0(s32 arg0, s32 arg1) {
    Obj *temp_r2;

    temp_r2 = (Obj *) ((arg0 * 0x294) + (data_02159e70 + 0x1DEC));
    if (arg1 == 0) {
        temp_r2->unk_18 = 0;
        return;
    }
    temp_r2->unk_18 = arg1;
}
