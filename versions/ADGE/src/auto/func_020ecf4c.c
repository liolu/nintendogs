/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4870];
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

void func_0207ca98(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

extern void *data_02159e70;

void func_020ecf4c(Obj *arg0) {
    s32 temp_r2;

    if (arg0->unk_10 == 0) {
        return;
    }
    temp_r2 = arg0->unk_14;
    if (temp_r2 == 0) {
        return;
    }
    if (!(((Unk1 *) data_02159e70)->unk_4870 & 1)) {
        return;
    }
    func_0207ca98(0x23, 0, temp_r2, arg0->unk_1c);
    func_0207ca98(0x1E, 0, arg0->unk_10, 0x1C0);
    arg0->unk_00 = 0;
}
