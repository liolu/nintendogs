/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x48b8];
    s32 unk_48b8;
} Obj;

void func_020dca68(M2C_UNK);

extern void *data_02159e70;

void func_020e28d4(void) {
    func_020dca68((s32) (data_02159e70 + 0x5028));
    ((Obj *) data_02159e70)->unk_48b8 = 0;
}
