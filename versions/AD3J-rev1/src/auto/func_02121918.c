/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

void func_02108158(M2C_UNK);
M2C_UNK func_02112904(M2C_UNK);
void func_02118e48(M2C_UNK);
void func_02118e54(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_02121918(Obj *arg0) {
    func_02118e54((s32) arg0, 4, func_02112904(-1), 0);
    func_02118e48((s32) arg0);
    func_02108158(1);
    arg0->unk_6c = 1;
}
