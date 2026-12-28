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
    u8 unk_c0[0x2298];
    s32 unk_2354;
} Obj;

M2C_UNK func_020fc90c(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_020fd244();                            /* extern */
s32 func_021017d8(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_0211227c();                            /* extern */
s32 func_02112298();                                /* extern */
M2C_UNK func_021138b8(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */

void func_020ffab8(Unk1 *arg0) {
    if ((((Obj *) data_0215bd78)->unk_bc == 0xB) && (func_02112298() == 0)) {
        return;
    }
    func_020fd244();
    func_0211227c();
    func_020fc90c(0xB, &data_02148368, 3);
    func_021138b8(3, ((Obj *) data_0215bd78)->unk_2354, 0, 0x800);
    arg0->unk_940 = -0xFF;
    arg0->unk_948 = 1;
    arg0->unk_944 = func_021017d8(0, 3, ((Obj *) data_0215bd78)->unk_2354, 5, 0xA, 0x16, 8, 0xE0, 0, 0xE0);
}
