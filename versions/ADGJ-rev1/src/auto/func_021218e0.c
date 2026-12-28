/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x64];
    s16 unk_64;
    u8 unk_66[0x6];
    s32 unk_6c;
} Obj;

void func_02108160(M2C_UNK);
void func_02118e50(M2C_UNK);
void func_02118e5c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_021218e0(Obj *arg0) {
    func_02118e5c((s32) arg0, 2, -1, 0);
    func_02118e50((s32) arg0);
    func_02108160(1);
    arg0->unk_6c = 0;
    arg0->unk_64 = 0;
}
