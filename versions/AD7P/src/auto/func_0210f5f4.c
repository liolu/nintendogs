/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_0207e32c(M2C_UNK, M2C_UNK);

void func_0210f5f4(void) {
    if (((Obj *) data_0215beec)->unk_00 != 0) {
        return;
    }
    func_0207e32c(((Obj *) data_0215beec)->unk_04, 0x434E535F);
    ((Obj *) data_0215beec)->unk_00 = 1;
}
