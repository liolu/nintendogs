/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x940];
    s32 unk_940;
    s32 unk_944;
    s32 unk_948;
} Unk1;

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
    u8 unk_c0[0x2294];
    s32 unk_2354;
} Obj;

M2C_UNK func_020fc610(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_020fcf48();                            /* extern */
s32 func_02101510(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_02111b3c();                            /* extern */
s32 func_02111b58();                                /* extern */
M2C_UNK func_021131dc(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */

void func_020ff7f0(Unk1 *arg0) {
    if ((((Obj *) data_0215be48)->unk_bc == 0xB) && (func_02111b58() == 0)) {
        return;
    }
    func_020fcf48();
    func_02111b3c();
    func_020fc610(0xB, &data_02147ba8, 3);
    func_021131dc(3, ((Obj *) data_0215be48)->unk_2354, 0, 0x800);
    arg0->unk_940 = -0xFF;
    arg0->unk_948 = 1;
    arg0->unk_944 = func_02101510(0, 3, ((Obj *) data_0215be48)->unk_2354, 5, 0xA, 0x16, 8, 0xE0, 0, 0xE0);
}
