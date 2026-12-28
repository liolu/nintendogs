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

M2C_UNK func_0210cf50(void *);                      /* extern */
M2C_UNK func_0210d38c(void *);                      /* extern */
M2C_UNK func_0210d4a4(void *);                      /* extern */
M2C_UNK func_0210df90();                            /* extern */
M2C_UNK func_0210e2d4(void *);                      /* extern */
M2C_UNK func_0210e3c8(void *);                      /* extern */
M2C_UNK func_0210e718();                            /* extern */
M2C_UNK func_0211c5fc(s32, u16, M2C_UNK);           /* extern */
M2C_UNK func_02121914(void *, M2C_UNK);             /* extern */

void func_0210cdfc(Obj *arg0) {
    func_0210df90();
    func_0210e2d4(arg0);
    func_0210d4a4(arg0);
    func_0210d38c(arg0);
    if (arg0->unk_04 != 0) {
        func_0210cf50(arg0);
    }
    func_0210e3c8(arg0);
    func_02121914((u8 *) arg0 + 0x198, 1);
    func_02121914((u8 *) arg0 + 0x1B8, 1);
    func_02121914((u8 *) arg0 + 0x1D8, 0);
    func_02121914((u8 *) arg0 + 0x1F8, 0);
    if (arg0->unk_220 == 0) {
        return;
    }
    arg0->unk_21c = (s32) (arg0->unk_21c + 1);
    if ((s32) arg0->unk_21c >= 0x3C) {
        arg0->unk_21c = 0;
        func_0210e718();
    }
    if ((s32) arg0->unk_21c < 0x1E) {
        func_0211c5fc(arg0->unk_224, arg0->unk_228, 1);
        return;
    }
    func_0211c5fc(arg0->unk_224, arg0->unk_228, 0);
}
