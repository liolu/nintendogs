/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0x66];
    s32 unk_68;
    s32 unk_6c;
} Obj;

void func_0207fe08(M2C_UNK);
void func_0207fe18(M2C_UNK, M2C_UNK);

void func_0207d9a8(s32 arg0) {
    ((Obj *) arg0)->unk_00 = 2;
    func_0207fe18(arg0 + 0x2C, ((Obj *) arg0)->unk_68);
    func_0207fe08(arg0 + 0x2C);
    ((Obj *) arg0)->unk_6c = (s32) data_0213aa00;
}
