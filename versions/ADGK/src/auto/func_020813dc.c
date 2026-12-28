/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

M2C_UNK func_02063314(void *, void *);              /* extern */

void func_020813dc(Obj *arg0) {
    s32 temp_lr;
    s32 temp_r2;
    s32 temp_r4;

    temp_lr       = (data_021589cc * 0x5EEDF715) + 0x1B0CB173;
    data_021589cc = temp_lr;
    arg0->unk_00  = (s32) (temp_lr >> 8);
    temp_r4       = (data_021589cc * 0x5EEDF715) + 0x1B0CB173;
    data_021589cc = temp_r4;
    arg0->unk_04  = (s32) (temp_r4 >> 8);
    temp_r2       = (data_021589cc * 0x5EEDF715) + 0x1B0CB173;
    data_021589cc = temp_r2;
    arg0->unk_08  = (s32) (temp_r2 >> 8);
    func_02063314(arg0, arg0);
}
