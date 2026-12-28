/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02020d2c(M2C_UNK);
void func_02020ee8(M2C_UNK);

void func_02019124(Obj *arg0) {
    arg0->unk_152 = 0x167;
    func_02020ee8((s32) arg0);
    func_02020d2c((s32) arg0);
}
