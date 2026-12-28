/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_020e3e2c(M2C_UNK);

void func_020e1e84(void) {
    if (((Obj *) data_02159e70)->unk_a8 != 6) {
        return;
    }
    if (*((s32 *) data_02159fc4) == 9) {
        return;
    }
    func_020e3e2c(9);
}
