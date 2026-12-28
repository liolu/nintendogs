/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_0210ab28(M2C_UNK);

void func_02108f4c(void) {
    if (((Obj *) data_0215bd78)->unk_a8 != 5) {
        return;
    }
    func_0210ab28(1);
}
