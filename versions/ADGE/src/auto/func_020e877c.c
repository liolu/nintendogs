/* compiler: 1.2/sp2p3  */
#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
    u8 unk_c0[0x2294];
    s32 unk_2354;
} Obj;

M2C_UNK func_020d60e4(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_020d6a1c();                            /* extern */
s32 func_020dad78(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_020eadc0();                            /* extern */
s32 func_020eaddc();                                /* extern */
M2C_UNK func_020ec440(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */
extern void *data_02159e70;

void func_020e877c(Unk1 *arg0) {
    if ((((Obj *) data_02159e70)->unk_bc == 0xB) && (func_020eaddc() == 0)) {
        return;
    }
    func_020d6a1c();
    func_020eadc0();
    func_020d60e4(0xE, &data_02145384, 3);
    func_020ec440(3, ((Obj *) data_02159e70)->unk_2354, 0, 0x800);
    arg0->unk_1c = -0xFF;
    arg0->unk_24 = 1;
    arg0->unk_20 =
        func_020dad78(0, 3, ((Obj *) data_02159e70)->unk_2354, 5, 0xA, 0x16, 8, 0xE0, 0, 0xE0);
}
