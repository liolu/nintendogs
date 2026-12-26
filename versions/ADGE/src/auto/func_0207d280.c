/* compiler: 1.2/sp2p3  */
#include "m2c.h"
#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x14];
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
} Obj;

M2C_UNK func_0207d1a0(s32, void *);                 /* extern */
M2C_UNK func_0207d234(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_0207d310(void *);                          /* extern */
extern M2C_UNK data_02153df4;

void func_0207d280(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    ((Obj *) arg0)->unk_00    = arg1;
    ((Obj *) arg0)->unk_18 = arg2;
    ((Obj *) arg0)->unk_1c = arg3;
    ((Obj *) arg0)->unk_20 = 0;
    ((Obj *) arg0)->unk_20 = (s32) (((Obj *) arg0)->unk_20 & ~0xFF);
    ((Obj *) arg0)->unk_20 = (s32) (((Obj *) arg0)->unk_20 | (u8) arg4);
    func_0207d234(arg0 + 0xC, 4);
    if (data_02153df0 == 0) {
        func_0207d234(&data_02153df4, 4);
        data_02153df0 = 1;
    }
    func_0207d1a0(func_0207d310(arg0), arg0);
}
