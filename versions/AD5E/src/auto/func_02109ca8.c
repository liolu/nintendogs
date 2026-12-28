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

M2C_UNK func_02106ce4(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_0210761c();                            /* extern */
s32 func_0210b978(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_0211b9c0();                            /* extern */
s32 func_0211b9dc();                                /* extern */
M2C_UNK func_0211d040(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */

void func_02109ca8(Unk1 *arg0) {
    if ((((Obj *) data_02159f08)->unk_bc == 0xB) && (func_0211b9dc() == 0)) {
        return;
    }
    func_0210761c();
    func_0211b9c0();
    func_02106ce4(0xB, &data_021477f0, 3);
    func_0211d040(3, ((Obj *) data_02159f08)->unk_2354, 0, 0x800);
    arg0->unk_940 = -0xFF;
    arg0->unk_948 = 1;
    arg0->unk_944 = func_0210b978(0, 3, ((Obj *) data_02159f08)->unk_2354, 5, 0xA, 0x16, 8, 0xE0, 0, 0xE0);
}
