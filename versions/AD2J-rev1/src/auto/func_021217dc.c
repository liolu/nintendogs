/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

void func_02108160(M2C_UNK);
void func_02121814(M2C_UNK);

void func_021217dc(Obj *arg0) {
    if (arg0->unk_6c == 1) {
        func_02108160(1);
        return;
    }
    func_02121814((s32) arg0);
}
