/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

void func_02003d90(M2C_UNK);

void func_020f1f04(void) {
    if (((Obj *) data_0215be48)->unk_bc != 5) {
        return;
    }
    func_02003d90(0x14);
}
