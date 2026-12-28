/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

void func_0209313c(M2C_UNK);
void func_020ad2c4(M2C_UNK);

void func_020ad28c(Obj *arg0) {
    if (arg0->unk_6c == 1) {
        func_0209313c(1);
        return;
    }
    func_020ad2c4((s32) arg0);
}
