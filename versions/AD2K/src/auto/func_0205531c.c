/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02020c80(M2C_UNK);
void func_02021548(M2C_UNK);

void func_0205531c(Obj *arg0) {
    arg0->unk_152 = 0x17E;
    func_02021548((s32) arg0);
    func_02020c80((s32) arg0);
}
