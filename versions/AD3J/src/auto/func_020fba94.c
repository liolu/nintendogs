/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Obj;

void func_020ae3e0(M2C_UNK);

void func_020fba94(void) {
    func_020ae3e0(((Obj *) data_02155688)->unk_10);
    ((Obj *) data_02155688)->unk_10 = 0;
}
