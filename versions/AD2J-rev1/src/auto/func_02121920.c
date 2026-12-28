/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

void func_02108160(M2C_UNK);
M2C_UNK func_0211290c(M2C_UNK);
void func_02118e50(M2C_UNK);
void func_02118e5c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_02121920(Obj *arg0) {
    func_02118e5c((s32) arg0, 4, func_0211290c(-1), 0);
    func_02118e50((s32) arg0);
    func_02108160(1);
    arg0->unk_6c = 1;
}
