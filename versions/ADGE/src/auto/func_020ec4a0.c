/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0xc];
    s32 unk_10;
    s32 unk_14;
    u8 unk_18[0x4];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x4840];
    s32 unk_4840;
    u8 unk_4844[0x2c];
    s32 unk_4870;
} Obj;

void func_0207ca98(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

extern void *data_02159e70;

void func_020ec4a0(Unk1 *arg0) {
    if (!(((Obj *) data_02159e70)->unk_4870 & 0x40000000)) {
        return;
    }
    func_0207ca98(0x13, ((Obj *) data_02159e70)->unk_4840, arg0->unk_14, arg0->unk_1c);
    func_0207ca98(0xE, 0x1C0, arg0->unk_10, 0x40);
    arg0->unk_00 = 0;
}
