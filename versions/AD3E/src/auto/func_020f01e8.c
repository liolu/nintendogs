/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x954];
    s32 unk_a10;
} Obj;

void func_02103240(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_02103268(M2C_UNK, M2C_UNK);

void func_020f01e8(void) {
    s32 var_r6;

    if (((Obj *) data_02159eb4)->unk_b8 != 7) {
        return;
    }
    var_r6 = 0;
    do {
        func_02103240(2, var_r6 + 7, func_02103268(2, 0xE));
        var_r6 += 1;
    } while (var_r6 < 6);
    ((Obj *) data_02159eb4)->unk_a10 = 0;
}
