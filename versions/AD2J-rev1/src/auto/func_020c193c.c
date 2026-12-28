/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Obj;

void func_0207e76c(M2C_UNK);

void func_020c193c(void) {
    func_0207e76c(((Obj *) data_021538e0)->unk_10);
    ((Obj *) data_021538e0)->unk_10 = 0;
}
