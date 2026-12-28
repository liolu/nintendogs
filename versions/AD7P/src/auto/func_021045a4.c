/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_020a1198(M2C_UNK);
void func_020a26b8(M2C_UNK, M2C_UNK);

void func_021045a4(void) {
    if (((Obj *) data_0215bd78)->unk_a8 == 7) {
        func_020a1198(0xA);
        return;
    }
    func_020a26b8(0x37, 2);
}
