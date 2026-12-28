/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    s8 unk_a0;
    u8 unk_a1[0x67];
    u16 unk_108;
    u8 unk_10a[0x162];
    s32 unk_26c;
    s32 unk_270;
    s32 unk_274;
} Obj;

s32 func_02023aa0(void *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK func_0202ae4c(void *);                      /* extern */
M2C_UNK func_02032520(void *, s32);                 /* extern */
M2C_UNK func_020344fc();                            /* extern */

void func_02009c68(Obj *arg0) {
    arg0->unk_108 = (u16) (arg0->unk_108 + 1);
    arg0->unk_26c = 0;
    arg0->unk_270 = 0;
    arg0->unk_274 = 0;
    func_020344fc(arg0);
    func_02032520(arg0, 0x392);
    if (func_02023aa0(arg0, 0, 1) != 0) {
        return;
    }
    if ((arg0->unk_a0 != 0) && ((u32) arg0->unk_108 <= 0x64U)) {
        return;
    }
    func_0202ae4c(arg0);
}
