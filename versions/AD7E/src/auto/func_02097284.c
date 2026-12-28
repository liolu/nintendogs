/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;

s32 func_01ffdb08();                                /* extern */
s32 func_02034278();                                /* extern */
M2C_UNK func_0209afe0(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_0209b264(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_0209d0c8(u16, s32);                        /* extern */
M2C_UNK func_020adf78(M2C_UNK);                     /* extern */
extern M2C_UNK func_02097ab0;
extern M2C_UNK func_02097b88;
extern M2C_UNK func_02097c18;
extern M2C_UNK func_02097cc8;

void func_02097284(Obj *arg0) {
    func_020adf78(-1);
    if ((func_01ffdb08() != 0) && (func_02034278() != 0)) {
        func_0209afe0(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108, func_0209d0c8(arg0->unk_a0, arg0->unk_f8),
                      &func_02097cc8, 0, &func_02097c18, &func_02097b88, &func_02097ab0);
        return;
    }
    func_0209b264(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108, func_0209d0c8(arg0->unk_a0, arg0->unk_f8),
                  &func_02097cc8, 0, &func_02097c18, &func_02097b88, &func_02097ab0);
}
