/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_020ae080(M2C_UNK, M2C_UNK);

void func_020ef894(void) {
    if (((Obj *) data_0215565c)->unk_00 != 0) {
        return;
    }
    func_020ae080(((Obj *) data_0215565c)->unk_04, 0x434E535F);
    ((Obj *) data_0215565c)->unk_00 = 1;
}
