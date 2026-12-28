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

void func_020d1520(M2C_UNK);
void func_020d1530(M2C_UNK, M2C_UNK);

void func_020cf030(s32 arg0) {
    ((Obj *) arg0)->unk_00 = 2;
    func_020d1530(arg0 + 0x2C, ((Obj *) arg0)->unk_68);
    func_020d1520(arg0 + 0x2C);
    ((Obj *) arg0)->unk_6c = (s32) data_0214360c;
}
