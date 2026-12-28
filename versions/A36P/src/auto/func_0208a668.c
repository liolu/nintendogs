/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_020800d4(M2C_UNK, M2C_UNK);

s32 func_0208a668(void) {
    func_020800d4(data_02157cc0, 0x280);
    return ((Obj *) data_02157cc0)->unk_04;
}
