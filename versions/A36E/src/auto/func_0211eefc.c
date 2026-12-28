/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

void func_02105448(M2C_UNK);
void func_0211ef34(M2C_UNK);

void func_0211eefc(Obj *arg0) {
    if (arg0->unk_6c == 1) {
        func_02105448(1);
        return;
    }
    func_0211ef34((s32) arg0);
}
