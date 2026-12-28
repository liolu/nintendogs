/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_020fb044(M2C_UNK);

void func_02106218(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    if (((Obj *) data_02159eb4)->unk_a8 != 3) {
        return;
    }
    func_020fb044(8);
}
