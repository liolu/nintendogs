/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;

M2C_UNK func_0210fe58(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_02111cbc(u16, s32);                        /* extern */
extern M2C_UNK func_020ddb18;
extern M2C_UNK func_020ddb24;
extern M2C_UNK func_020ddb40;
extern M2C_UNK func_020ddb74;

void func_020dd948(Obj *arg0) {
    func_0210fe58(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108, func_02111cbc(arg0->unk_a0, arg0->unk_f8),
                  &func_020ddb74, 0, &func_020ddb40, &func_020ddb24, &func_020ddb18);
}
