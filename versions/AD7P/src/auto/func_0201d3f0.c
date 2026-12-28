/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x24];
    s32 unk_e0;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x310];
    s32 unk_464;
} Obj;

void func_020255b8(M2C_UNK);
void func_02026c94(M2C_UNK);

void func_0201d3f0(Obj *arg0) {
    s32 var_r2;

    arg0->unk_152 = 0;
    func_02026c94((s32) arg0);
    func_020255b8((s32) arg0);
    var_r2 = -1;
    if (((Unk1 *) data_0215bd78)->unk_b8 == 0x1D) {
        var_r2 = ((Unk1 *) data_0215bd78)->unk_e0;
    }
    switch (var_r2) {                               /* irregular */
        case 2:
            arg0->unk_464 = 3;
            return;
        case 0:
            arg0->unk_464 = 1;
            return;
        case 1:
            arg0->unk_464 = 2;
            return;
    }
}
