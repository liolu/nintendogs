/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s32 unk_90;
} Obj;

void func_020e57f0(M2C_UNK);

void func_02101958(Obj *arg0) {
    func_020e57f0(1);
    arg0->unk_90 = 0;
}
