/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa6];
    s16 unk_a6;
    u8 unk_a8[0x148];
    M2C_UNK *unk_1f0;
    M2C_UNK *unk_1f4;
    M2C_UNK *unk_1f8;
    u8 unk_1fc[0x18];
    s32 *unk_214;
} Obj;

s32 *func_020869ec(M2C_UNK, M2C_UNK);               /* extern */
M2C_UNK func_020bede4(void *, M2C_UNK);             /* extern */
M2C_UNK func_020f2304(M2C_UNK, void *);             /* extern */
s32 func_020f23a8(M2C_UNK);                         /* extern */
extern M2C_UNK func_020e9adc;
extern M2C_UNK func_020e9de4;
extern M2C_UNK func_020e9f38;

void func_020e9f3c(Obj *arg0, M2C_UNK arg1) {
    s32 *temp_r4;

    func_020bede4(arg0, 0x3B);
    arg0->unk_1f4 = &func_020e9de4;
    arg0->unk_1f8 = &func_020e9adc;
    arg0->unk_1f0 = &func_020e9f38;
    arg0->unk_214 = func_020869ec(arg1, 4);
    temp_r4       = arg0->unk_214;
    *temp_r4      = func_020f23a8(0x1A);
    func_020f2304(0x1A, arg0);
    arg0->unk_a6 = 2;
}
