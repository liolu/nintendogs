/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x214];
    s32 unk_21c;
    s32 unk_220;
    s32 unk_224;
    u16 unk_228;
} Obj;

M2C_UNK func_020dc350(void *);                      /* extern */
M2C_UNK func_020dc78c(void *);                      /* extern */
M2C_UNK func_020dc8a4(void *);                      /* extern */
M2C_UNK func_020dd390();                            /* extern */
M2C_UNK func_020dd6d4(void *);                      /* extern */
M2C_UNK func_020dd7c8(void *);                      /* extern */
M2C_UNK func_020ddb18();                            /* extern */
M2C_UNK func_020eb9fc(s32, u16, M2C_UNK);           /* extern */
M2C_UNK func_020f0d14(void *, M2C_UNK);             /* extern */

void func_020dc1fc(Obj *arg0) {
    func_020dd390();
    func_020dd6d4(arg0);
    func_020dc8a4(arg0);
    func_020dc78c(arg0);
    if (arg0->unk_04 != 0) {
        func_020dc350(arg0);
    }
    func_020dd7c8(arg0);
    func_020f0d14((u8 *) arg0 + 0x198, 1);
    func_020f0d14((u8 *) arg0 + 0x1B8, 1);
    func_020f0d14((u8 *) arg0 + 0x1D8, 0);
    func_020f0d14((u8 *) arg0 + 0x1F8, 0);
    if (arg0->unk_220 == 0) {
        return;
    }
    arg0->unk_21c = (s32) (arg0->unk_21c + 1);
    if ((s32) arg0->unk_21c >= 0x3C) {
        arg0->unk_21c = 0;
        func_020ddb18();
    }
    if ((s32) arg0->unk_21c < 0x1E) {
        func_020eb9fc(arg0->unk_224, arg0->unk_228, 1);
        return;
    }
    func_020eb9fc(arg0->unk_224, arg0->unk_228, 0);
}
