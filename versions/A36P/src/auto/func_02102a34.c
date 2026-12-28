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

M2C_UNK func_02102b88(void *);                      /* extern */
M2C_UNK func_02102fc4(void *);                      /* extern */
M2C_UNK func_021030dc(void *);                      /* extern */
M2C_UNK func_02103c34();                            /* extern */
M2C_UNK func_02103f78(void *);                      /* extern */
M2C_UNK func_0210406c(void *);                      /* extern */
M2C_UNK func_021043bc();                            /* extern */
M2C_UNK func_02112798(s32, u16, M2C_UNK);           /* extern */
M2C_UNK func_02117ac8(void *, M2C_UNK);             /* extern */

void func_02102a34(Obj *arg0) {
    func_02103c34();
    func_02103f78(arg0);
    func_021030dc(arg0);
    func_02102fc4(arg0);
    if (arg0->unk_04 != 0) {
        func_02102b88(arg0);
    }
    func_0210406c(arg0);
    func_02117ac8((u8 *) arg0 + 0x198, 1);
    func_02117ac8((u8 *) arg0 + 0x1B8, 1);
    func_02117ac8((u8 *) arg0 + 0x1D8, 0);
    func_02117ac8((u8 *) arg0 + 0x1F8, 0);
    if (arg0->unk_220 == 0) {
        return;
    }
    arg0->unk_21c = (s32) (arg0->unk_21c + 1);
    if ((s32) arg0->unk_21c >= 0x3C) {
        arg0->unk_21c = 0;
        func_021043bc();
    }
    if ((s32) arg0->unk_21c < 0x1E) {
        func_02112798(arg0->unk_224, arg0->unk_228, 1);
        return;
    }
    func_02112798(arg0->unk_224, arg0->unk_228, 0);
}
