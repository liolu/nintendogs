/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x483c];
    s32 unk_483c;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0xc];
    s32 unk_10;
    s32 unk_14;
    u8 unk_18[0x4];
    s32 unk_1c;
} Obj;

M2C_UNK func_0207ca98(M2C_UNK, s32, s32, s32);      /* extern */
M2C_UNK func_020d6068(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern void *data_02159e70;

void func_020ec5c4(Obj *arg0) {
    s32 temp_r2;

    func_020d6068(0, 0x10, 1);
    temp_r2 = arg0->unk_14;
    if (temp_r2 == 0) {
        return;
    }
    func_0207ca98(0x13, ((Unk1 *) data_02159e70)->unk_483c, temp_r2, arg0->unk_1c);
    func_0207ca98(0xE, 0, arg0->unk_10, 0x1C0);
    arg0->unk_00 = 0;
}
