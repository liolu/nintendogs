/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0xc];
    s32 unk_10;
} Obj;

void *func_02006b68(s32);                           /* extern */
extern s32 data_02159e70;

void func_020ec0d8(s32 arg0, s32 arg1) {
    Obj *temp_r4;

    temp_r4 = (Obj *) ((arg0 * 0x294) + (data_02159e70 + 0x1DEC));
    if (arg1 == 0) {
        temp_r4->unk_10 = 0;
        temp_r4->unk_00    = 0;
        return;
    }
    temp_r4->unk_10 = (s32) M2C_FIELD(func_02006b68(arg1), s32 *, 0xC);
    temp_r4->unk_00    = 1;
}
