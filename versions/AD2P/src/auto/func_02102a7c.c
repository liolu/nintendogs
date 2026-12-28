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

M2C_UNK func_02102bd0(void *);                      /* extern */
M2C_UNK func_0210300c(void *);                      /* extern */
M2C_UNK func_02103124(void *);                      /* extern */
M2C_UNK func_02103c7c();                            /* extern */
M2C_UNK func_02103fc0(void *);                      /* extern */
M2C_UNK func_021040b4(void *);                      /* extern */
M2C_UNK func_02104404();                            /* extern */
M2C_UNK func_02112668(s32, u16, M2C_UNK);           /* extern */
M2C_UNK func_021179e0(void *, M2C_UNK);             /* extern */

void func_02102a7c(Obj *arg0) {
    func_02103c7c();
    func_02103fc0(arg0);
    func_02103124(arg0);
    func_0210300c(arg0);
    if (arg0->unk_04 != 0) {
        func_02102bd0(arg0);
    }
    func_021040b4(arg0);
    func_021179e0((u8 *) arg0 + 0x198, 1);
    func_021179e0((u8 *) arg0 + 0x1B8, 1);
    func_021179e0((u8 *) arg0 + 0x1D8, 0);
    func_021179e0((u8 *) arg0 + 0x1F8, 0);
    if (arg0->unk_220 == 0) {
        return;
    }
    arg0->unk_21c = (s32) (arg0->unk_21c + 1);
    if ((s32) arg0->unk_21c >= 0x3C) {
        arg0->unk_21c = 0;
        func_02104404();
    }
    if ((s32) arg0->unk_21c < 0x1E) {
        func_02112668(arg0->unk_224, arg0->unk_228, 1);
        return;
    }
    func_02112668(arg0->unk_224, arg0->unk_228, 0);
}
