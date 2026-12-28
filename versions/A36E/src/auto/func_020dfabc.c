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

M2C_UNK func_020dfc10(void *);                      /* extern */
M2C_UNK func_020e0040(void *);                      /* extern */
M2C_UNK func_020e0158(void *);                      /* extern */
M2C_UNK func_020e0c44();                            /* extern */
M2C_UNK func_020e0f80(void *);                      /* extern */
M2C_UNK func_020e1074(void *);                      /* extern */
M2C_UNK func_020e13bc();                            /* extern */
M2C_UNK func_020eee24(s32, u16, M2C_UNK);           /* extern */
M2C_UNK func_020f4020(void *, M2C_UNK);             /* extern */

void func_020dfabc(Obj *arg0) {
    func_020e0c44();
    func_020e0f80(arg0);
    func_020e0158(arg0);
    func_020e0040(arg0);
    if (arg0->unk_04 != 0) {
        func_020dfc10(arg0);
    }
    func_020e1074(arg0);
    func_020f4020((u8 *) arg0 + 0x198, 1);
    func_020f4020((u8 *) arg0 + 0x1B8, 1);
    func_020f4020((u8 *) arg0 + 0x1D8, 0);
    func_020f4020((u8 *) arg0 + 0x1F8, 0);
    if (arg0->unk_220 == 0) {
        return;
    }
    arg0->unk_21c = (s32) (arg0->unk_21c + 1);
    if ((s32) arg0->unk_21c >= 0x3C) {
        arg0->unk_21c = 0;
        func_020e13bc();
    }
    if ((s32) arg0->unk_21c < 0x1E) {
        func_020eee24(arg0->unk_224, arg0->unk_228, 1);
        return;
    }
    func_020eee24(arg0->unk_224, arg0->unk_228, 0);
}
