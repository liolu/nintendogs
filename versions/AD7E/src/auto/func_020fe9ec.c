/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_02003798(M2C_UNK);

void func_020fe9ec(void) {
    func_02003798(((Obj *) data_0215ba70)->unk_08);
    data_0215ba70 = NULL;
}
