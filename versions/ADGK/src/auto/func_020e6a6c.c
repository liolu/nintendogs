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

s32 func_0203fd70(s16);                             /* extern */
M2C_UNK func_0209e684(void *, M2C_UNK);             /* extern */
M2C_UNK func_020bf49c(void *, void *);              /* extern */
M2C_UNK func_020bf57c(void *, void *, s32);         /* extern */
M2C_UNK func_020c70b4(void *);                      /* extern */
M2C_UNK func_020e6b2c(void *);                      /* extern */
s32 func_020ac0fc(s32, void *, s32);                /* extern */

void func_020e6a6c(Obj *arg0) {
    s32 temp_r4;
    Unk1 *temp_r5;

    temp_r4 = func_0203fd70(arg0->unk_9c);
    temp_r5 = (Unk1 *) (arg0->unk_214);
    func_020bf49c(arg0, (u8 *) arg0 + 0xC8);
    if (temp_r4 == 0) {
        return;
    }
    if (arg0->unk_88 == 0) {
        func_020bf57c(arg0, (u8 *) arg0 + 0xBC, 0x4010);
        if (func_020ac0fc(temp_r4, (u8 *) arg0 + 0xBC, 0x333) != 0) {
            func_0209e684((u8 *) arg0 + 0x190, 5);
            func_020c70b4(arg0);
        }
        func_020e6b2c(arg0);
        return;
    }
    if (temp_r5->unk_08 == 0) {
        return;
    }
    func_020c70b4(arg0);
    temp_r5->unk_08 = 0;
    temp_r5->unk_04 = 1;
}
