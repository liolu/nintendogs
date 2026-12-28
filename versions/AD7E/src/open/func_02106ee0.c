#include "m2c.h"

#include "globals.h"

typedef struct {
    void *unk_00;
    u8 unk_04[0xc];
    u16 unk_10;
    u8 unk_12[0x2];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    u8 unk_20[0x4];
    u8 *unk_24;
} Obj;
extern u8 *func_020ebfd0(s32 arg0, s16 arg1);
extern void func_020b3e44(s32 arg0);
void func_02106ee0(s32 arg0, s32 arg1) {
    ((Obj *) data_0215ba7c)->unk_24 = func_020ebfd0(arg0, (s16) arg1);
    ((Obj *) data_0215ba7c)->unk_10 = M2C_FIELD(((Obj *) data_0215ba7c)->unk_24, u16 *, 0x10);
    if (((Obj *) data_0215ba7c)->unk_18 != 0) {
        return;
    }
    ((Obj *) data_0215ba7c)->unk_14 = 1;
    if (((Obj *) data_0215ba7c)->unk_00 == 0) {
        return;
    }
    func_020b3e44(((Obj *) data_0215ba7c)->unk_1c);
}
