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

M2C_UNK func_020f3568(void *);                      /* extern */
M2C_UNK func_020f39a4(void *);                      /* extern */
M2C_UNK func_020f3abc(void *);                      /* extern */
M2C_UNK func_020f45a8();                            /* extern */
M2C_UNK func_020f48ec(void *);                      /* extern */
M2C_UNK func_020f49e0(void *);                      /* extern */
M2C_UNK func_020f4d30();                            /* extern */
M2C_UNK func_02102c14(s32, u16, M2C_UNK);           /* extern */
M2C_UNK func_02107f2c(void *, M2C_UNK);             /* extern */

void func_020f3414(Obj *arg0) {
    func_020f45a8();
    func_020f48ec(arg0);
    func_020f3abc(arg0);
    func_020f39a4(arg0);
    if (arg0->unk_04 != 0) {
        func_020f3568(arg0);
    }
    func_020f49e0(arg0);
    func_02107f2c((u8 *) arg0 + 0x198, 1);
    func_02107f2c((u8 *) arg0 + 0x1B8, 1);
    func_02107f2c((u8 *) arg0 + 0x1D8, 0);
    func_02107f2c((u8 *) arg0 + 0x1F8, 0);
    if (arg0->unk_220 == 0) {
        return;
    }
    arg0->unk_21c = (s32) (arg0->unk_21c + 1);
    if ((s32) arg0->unk_21c >= 0x3C) {
        arg0->unk_21c = 0;
        func_020f4d30();
    }
    if ((s32) arg0->unk_21c < 0x1E) {
        func_02102c14(arg0->unk_224, arg0->unk_228, 1);
        return;
    }
    func_02102c14(arg0->unk_224, arg0->unk_228, 0);
}
