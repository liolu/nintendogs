/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_0207ddc4(M2C_UNK, M2C_UNK);

extern void *data_02159fe4;

void func_020e8140(void) {
    if (((Obj *) data_02159fe4)->unk_00 != 0) {
        return;
    }
    func_0207ddc4(((Obj *) data_02159fe4)->unk_04, 0x434E535F);
    ((Obj *) data_02159fe4)->unk_00 = 1;
}
