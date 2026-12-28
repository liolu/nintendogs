/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
} Obj;

void func_02051f7c(M2C_UNK);

void func_0202bcd0(Obj *arg0) {
    func_02051f7c((s32) arg0);
    arg0->unk_fa = 0;
}
