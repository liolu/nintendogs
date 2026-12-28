/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
} Obj;

M2C_UNK func_01ffda04(M2C_UNK);
void func_02108e48(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02108e14(Obj *arg0, s32 arg1) {
    func_02108e48((s32) arg0, func_01ffda04((s32) arg0->unk_98), arg1);
}
