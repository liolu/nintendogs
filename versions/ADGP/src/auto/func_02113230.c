/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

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

M2C_UNK func_0207cfb8(M2C_UNK, s32, s32, s32);      /* extern */
M2C_UNK func_020fc5f0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_02113230(Obj *arg0) {
    s32 temp_r2;

    func_020fc5f0(0, 0x10, 1);
    temp_r2 = arg0->unk_14;
    if (temp_r2 == 0) {
        return;
    }
    func_0207cfb8(0x13, ((Unk1 *) data_0215bca8)->unk_483c, temp_r2, arg0->unk_1c);
    func_0207cfb8(0xE, 0, arg0->unk_10, 0x1C0);
    arg0->unk_00 = 0;
}
