/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

void func_020c8af0(M2C_UNK);

extern void *data_0215a038;

void func_02103a20(void) {
    func_020c8af0(((Obj *) data_0215a038)->unk_1c);
    data_0215a038 = NULL;
}
