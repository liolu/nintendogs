/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0x66];
    s32 unk_68;
    s32 unk_6c;
} Obj;

void func_020bae1c(M2C_UNK);
void func_020bae2c(M2C_UNK, M2C_UNK);

extern s32 data_0213eec0;

void func_020b892c(s32 arg0) {
    ((Obj *) arg0)->unk_00 = 2;
    func_020bae2c(arg0 + 0x2C, ((Obj *) arg0)->unk_68);
    func_020bae1c(arg0 + 0x2C);
    ((Obj *) arg0)->unk_6c = (s32) data_0213eec0;
}
