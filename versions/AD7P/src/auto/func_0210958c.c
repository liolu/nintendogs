/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48bc];
    s32 unk_48b8;
} Obj;

void func_02103568(M2C_UNK);

void func_0210958c(void) {
    func_02103568((s32) (data_0215bd78 + 0x502c));
    ((Obj *) data_0215bd78)->unk_48b8 = 0;
}
