/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_020e72c0(M2C_UNK);

void func_020e5318(void) {
    if (((Obj *) data_0215b8b4)->unk_a8 != 6) {
        return;
    }
    if (*((s32 *) data_0215ba08) == 9) {
        return;
    }
    func_020e72c0(9);
}
