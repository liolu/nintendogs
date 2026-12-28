/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_020b0494(M2C_UNK, M2C_UNK);

s32 func_02094204(void) {
    func_020b0494(data_0214f2c0, 0x280);
    return ((Obj *) data_0214f2c0)->unk_04;
}
