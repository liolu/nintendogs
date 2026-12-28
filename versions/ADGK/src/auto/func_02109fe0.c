/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48bc];
    s32 unk_48b8;
} Obj;

void func_021040cc(M2C_UNK);

void func_02109fe0(void) {
    func_021040cc((s32) (data_0215ec98 + 0x5034));
    ((Obj *) data_0215ec98)->unk_48b8 = 0;
}
