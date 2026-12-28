/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    u8 unk_2c;
} Obj;

void func_02070080(M2C_UNK, M2C_UNK);
void func_0207024c(M2C_UNK);
void func_02073628(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02070434(Obj *arg0, s32 arg1) {
    if ((s32) arg0 == 0) {
        return;
    }
    if (arg0->unk_2c == 0) {
        return;
    }
    if (arg1 == 0) {
        func_0207024c((s32) arg0);
        return;
    }
    func_02073628((s32) arg0 + 0x1C, 0, arg1);
    func_02070080((s32) arg0, 0);
    arg0->unk_2c = 2U;
}
