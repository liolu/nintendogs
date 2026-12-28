/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_020036b4(M2C_UNK);

void func_020d6d84(void) {
    func_020036b4(((Obj *) data_02154c9c)->unk_08);
    data_02154c9c = NULL;
}
