/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48bc];
    s32 unk_48b8;
} Obj;

void func_020dfd4c(M2C_UNK);

void func_020e5d68(void) {
    func_020dfd4c((s32) (data_0215b8b4 + 0x502c));
    ((Obj *) data_0215b8b4)->unk_48b8 = 0;
}
