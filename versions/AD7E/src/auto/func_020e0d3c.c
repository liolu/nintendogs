/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_02117db4(M2C_UNK);
void func_021192d4(M2C_UNK, M2C_UNK);

void func_020e0d3c(void) {
    if (((Obj *) data_0215b8b4)->unk_a8 == 7) {
        func_02117db4(0xA);
        return;
    }
    func_021192d4(0x37, 2);
}
