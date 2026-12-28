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

M2C_UNK func_020ed2fc(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_020edc34();                            /* extern */
s32 func_020f1f90(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_02101fd8();                            /* extern */
s32 func_02101ff4();                                /* extern */
M2C_UNK func_02103658(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */

void func_020f02c0(Unk1 *arg0) {
    if ((((Obj *) data_02159eb4)->unk_bc == 0xB) && (func_02101ff4() == 0)) {
        return;
    }
    func_020edc34();
    func_02101fd8();
    func_020ed2fc(0xB, &data_02144b64, 3);
    func_02103658(3, ((Obj *) data_02159eb4)->unk_2354, 0, 0x800);
    arg0->unk_940 = -0xFF;
    arg0->unk_948 = 1;
    arg0->unk_944 = func_020f1f90(0, 3, ((Obj *) data_02159eb4)->unk_2354, 5, 0xA, 0x16, 8, 0xE0, 0, 0xE0);
}
