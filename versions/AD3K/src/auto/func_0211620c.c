/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4874];
    s32 unk_4870;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0xc];
    s32 unk_10;
    s32 unk_14;
    u8 unk_18[0x4];
    s32 unk_1c;
} Obj;

void func_02078060(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_0211620c(Obj *arg0) {
    s32 temp_r2;

    if (arg0->unk_10 == 0) {
        return;
    }
    temp_r2 = arg0->unk_14;
    if (temp_r2 == 0) {
        return;
    }
    if (!(((Unk1 *) data_0215ec98)->unk_4870 & 1)) {
        return;
    }
    func_02078060(0x23, 0, temp_r2, arg0->unk_1c);
    func_02078060(0x1E, 0, arg0->unk_10, 0x1C0);
    arg0->unk_00 = 0;
}
