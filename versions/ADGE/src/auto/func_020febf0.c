/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Unk2;

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
    s32 unk_68;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x182];
    void *unk_214;
} Obj;

M2C_UNK func_020e4d2c(s32, s32, s32, void *, s32);  /* extern */
extern void *data_0215a044;

void func_020febf0(Obj *arg0) {
    Unk1 *temp_r3;

    if (arg0->unk_90 != 3) {
        return;
    }
    temp_r3 = (Unk1 *) (arg0->unk_214);
    func_020e4d2c(temp_r3->unk_68, temp_r3->unk_64, ((Unk2 *) data_0215a044)->unk_10,
                  (u8 *) temp_r3 + 0xA4, 0);
}
