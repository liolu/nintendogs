/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

void func_02086ec4(M2C_UNK);

void func_020f2fac(void) {
    if (((Obj *) data_0215ec98)->unk_bc != 5) {
        return;
    }
    func_02086ec4(0x14);
}
