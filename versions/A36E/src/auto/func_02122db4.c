/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_0207fa08(M2C_UNK, M2C_UNK);

s32 func_02122db4(void) {
    func_0207fa08(data_02157fc0, 0x280);
    return ((Obj *) data_02157fc0)->unk_04;
}
