/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    u8 unk_2c;
} Obj;

void func_0206fadc(M2C_UNK, M2C_UNK);
void func_0206fca8(M2C_UNK);
void func_02072fd4(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0206fe8c(Obj *arg0, s32 arg1) {
    if ((s32) arg0 == 0) {
        return;
    }
    if (arg0->unk_2c == 0) {
        return;
    }
    if (arg1 == 0) {
        func_0206fca8((s32) arg0);
        return;
    }
    func_02072fd4((s32) arg0 + 0x1C, 0, arg1);
    func_0206fadc((s32) arg0, 0);
    arg0->unk_2c = 2U;
}
