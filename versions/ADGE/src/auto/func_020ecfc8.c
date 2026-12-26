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
    u8 unk_00[0x4848];
    s32 unk_4848;
    u8 unk_484c[0x24];
    s32 unk_4870;
} Obj;

void func_0207ca98(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

extern void *data_02159e70;

void func_020ecfc8(Unk1 *arg0) {
    if (!(((Obj *) data_02159e70)->unk_4870 & 0x10000000)) {
        return;
    }
    func_0207ca98(0x23, ((Obj *) data_02159e70)->unk_4848, arg0->unk_14, arg0->unk_1c);
    func_0207ca98(0x1E, 0x1C0, arg0->unk_10, 0x40);
    arg0->unk_00 = 0;
}
