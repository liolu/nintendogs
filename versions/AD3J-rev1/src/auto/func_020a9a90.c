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

M2C_UNK func_020a9be4(void *);                      /* extern */
M2C_UNK func_020aa014(void *);                      /* extern */
M2C_UNK func_020aa12c(void *);                      /* extern */
M2C_UNK func_020aab8c();                            /* extern */
M2C_UNK func_020aaed0(void *);                      /* extern */
M2C_UNK func_020aafc4(void *);                      /* extern */
M2C_UNK func_020ab30c();                            /* extern */
M2C_UNK func_020b8b0c(s32, u16, M2C_UNK);           /* extern */
M2C_UNK func_020bddb8(void *, M2C_UNK);             /* extern */

void func_020a9a90(Obj *arg0) {
    func_020aab8c();
    func_020aaed0(arg0);
    func_020aa12c(arg0);
    func_020aa014(arg0);
    if (arg0->unk_04 != 0) {
        func_020a9be4(arg0);
    }
    func_020aafc4(arg0);
    func_020bddb8((u8 *) arg0 + 0x198, 1);
    func_020bddb8((u8 *) arg0 + 0x1B8, 1);
    func_020bddb8((u8 *) arg0 + 0x1D8, 0);
    func_020bddb8((u8 *) arg0 + 0x1F8, 0);
    if (arg0->unk_220 == 0) {
        return;
    }
    arg0->unk_21c = (s32) (arg0->unk_21c + 1);
    if ((s32) arg0->unk_21c >= 0x3C) {
        arg0->unk_21c = 0;
        func_020ab30c();
    }
    if ((s32) arg0->unk_21c < 0x1E) {
        func_020b8b0c(arg0->unk_224, arg0->unk_228, 1);
        return;
    }
    func_020b8b0c(arg0->unk_224, arg0->unk_228, 0);
}
