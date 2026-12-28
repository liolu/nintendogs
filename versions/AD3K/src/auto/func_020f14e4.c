/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1f0];
    M2C_UNK *unk_1f0;
    M2C_UNK *unk_1f4;
    M2C_UNK *unk_1f8;
    u8 unk_1fc[0x18];
    M2C_UNK **unk_214;
} Obj;

M2C_UNK **func_020869ec(M2C_UNK, M2C_UNK);          /* extern */
M2C_UNK func_020bede4(void *, M2C_UNK);             /* extern */
M2C_UNK func_020f2304(M2C_UNK, void *);             /* extern */
extern M2C_UNK func_020f1d0c;
extern M2C_UNK func_020f21b8;
extern M2C_UNK func_020f22f8;

void func_020f14e4(Obj *arg0, M2C_UNK arg1) {
    func_020bede4(arg0, 0x15);
    arg0->unk_1f4  = &func_020f21b8;
    arg0->unk_1f8  = &func_020f1d0c;
    arg0->unk_1f0  = &func_020f22f8;
    arg0->unk_214  = func_020869ec(arg1, 4);
    *arg0->unk_214 = &data_021478a4;
    func_020f2304(0x11, arg0);
}
