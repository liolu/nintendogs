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
extern u8 *func_02118f84(s32 arg0, s16 arg1);
extern void func_020c8380(s32 arg0);
void func_020fbd20(s32 arg0, s32 arg1) {
    ((Obj *) data_02159f00)->unk_24 = func_02118f84(arg0, (s16) arg1);
    ((Obj *) data_02159f00)->unk_10 = M2C_FIELD(((Obj *) data_02159f00)->unk_24, u16 *, 0x10);
    if (((Obj *) data_02159f00)->unk_18 != 0) {
        return;
    }
    ((Obj *) data_02159f00)->unk_14 = 1;
    if (((Obj *) data_02159f00)->unk_00 == 0) {
        return;
    }
    func_020c8380(((Obj *) data_02159f00)->unk_1c);
}
