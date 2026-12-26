/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_02003718(M2C_UNK);

extern void *data_0215a02c;

void func_020fad7c(void) {
    func_02003718(((Obj *) data_0215a02c)->unk_08);
    data_0215a02c = NULL;
}
