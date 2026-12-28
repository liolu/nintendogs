/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Obj;

void func_0207e644(M2C_UNK);

void func_0208b768(void) {
    func_0207e644(((Obj *) data_02157b28)->unk_10);
    ((Obj *) data_02157b28)->unk_10 = 0;
}
