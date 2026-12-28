/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
    u8 unk_8a[0x12];
    s16 unk_9c;
    u8 unk_9e[0x176];
    void *unk_214;
} Obj;

s32 func_02044d10(s16);                             /* extern */
M2C_UNK func_0211442c(void *, M2C_UNK);             /* extern */
M2C_UNK func_02093338(void *, void *);              /* extern */
M2C_UNK func_02093418(void *, void *, s32);         /* extern */
M2C_UNK func_0209af50(void *);                      /* extern */
M2C_UNK func_020fb3f8(void *);                      /* extern */
s32 func_020c8134(s32, void *, s32);                /* extern */

void func_020fb338(Obj *arg0) {
    s32 temp_r4;
    Unk1 *temp_r5;

    temp_r4 = func_02044d10(arg0->unk_9c);
    temp_r5 = (Unk1 *) (arg0->unk_214);
    func_02093338(arg0, (u8 *) arg0 + 0xC8);
    if (temp_r4 == 0) {
        return;
    }
    if (arg0->unk_88 == 0) {
        func_02093418(arg0, (u8 *) arg0 + 0xBC, 0x4010);
        if (func_020c8134(temp_r4, (u8 *) arg0 + 0xBC, 0x333) != 0) {
            func_0211442c((u8 *) arg0 + 0x190, 5);
            func_0209af50(arg0);
        }
        func_020fb3f8(arg0);
        return;
    }
    if (temp_r5->unk_08 == 0) {
        return;
    }
    func_0209af50(arg0);
    temp_r5->unk_08 = 0;
    temp_r5->unk_04 = 1;
}
