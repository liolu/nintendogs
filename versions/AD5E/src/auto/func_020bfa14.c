/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    u16 unk_0c;
    u8 unk_0e[0xa];
    s16 unk_18;
    u8 unk_1a[0x18];
    s16 unk_32;
} Obj;

M2C_UNK func_02064280(void);
void func_0206cc0c(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020bfa14(s32 arg0, s32 arg1) {
    func_0206cc0c(arg1, (s32) &data_021556c0, 0x40);
    ((Obj *) &data_021556c0)->unk_18 = (s16) func_02064280();
    ((Obj *) &data_021556c0)->unk_32 = (s16) arg0;
    data_02155694 += 1;
    ((Obj *) &data_021556c0)->unk_0c = (u16) data_02155694;
}
