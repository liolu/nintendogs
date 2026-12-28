/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

void func_02105448(M2C_UNK);
M2C_UNK func_02110024(M2C_UNK);
void func_02116568(M2C_UNK);
void func_02116574(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_0211f040(Obj *arg0) {
    func_02116574((s32) arg0, 4, func_02110024(-1), 0);
    func_02116568((s32) arg0);
    func_02105448(1);
    arg0->unk_6c = 1;
}
