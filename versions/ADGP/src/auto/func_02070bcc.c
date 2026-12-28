/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    u8 unk_2c;
} Obj;

void func_02070818(M2C_UNK, M2C_UNK);
void func_020709e4(M2C_UNK);
void func_02073cd0(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02070bcc(Obj *arg0, s32 arg1) {
    if ((s32) arg0 == 0) {
        return;
    }
    if (arg0->unk_2c == 0) {
        return;
    }
    if (arg1 == 0) {
        func_020709e4((s32) arg0);
        return;
    }
    func_02073cd0((s32) arg0 + 0x1C, 0, arg1);
    func_02070818((s32) arg0, 0);
    arg0->unk_2c = 2U;
}
