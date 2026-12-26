/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x954];
    s32 unk_a10;
} Obj;

void func_020ec028(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_020ec050(M2C_UNK, M2C_UNK);

extern void *data_02159e70;

void func_020d8fd0(void) {
    s32 var_r6;

    if (((Obj *) data_02159e70)->unk_b8 != 7) {
        return;
    }
    var_r6 = 0;
    do {
        func_020ec028(2, var_r6 + 7, func_020ec050(2, 0xE));
        var_r6 += 1;
    } while (var_r6 < 6);
    ((Obj *) data_02159e70)->unk_a10 = 0;
}
