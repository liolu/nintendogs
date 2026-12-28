/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Obj;

void func_020796ec(M2C_UNK);

void func_0208c374(void) {
    func_020796ec(((Obj *) data_0215b2d0)->unk_10);
    ((Obj *) data_0215b2d0)->unk_10 = 0;
}
