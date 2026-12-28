/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_020a200c(M2C_UNK);
void func_020a348c(M2C_UNK, M2C_UNK);

void func_02105010(void) {
    if (((Obj *) data_0215ec98)->unk_a8 == 7) {
        func_020a200c(0xA);
        return;
    }
    func_020a348c(0x37, 2);
}
