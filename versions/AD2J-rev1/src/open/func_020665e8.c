#include "m2c.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Obj;

extern s8 data_0214e180[];
M2C_UNK func_0208120c();
M2C_UNK func_0207fa34(void *p, s32 v);
M2C_UNK func_02081220(s32 arg0);

extern M2C_UNK (*data_021385a8[])(M2C_UNK);
void func_020633a4(void *arg0);
s32 func_020633b8(void);
s32 func_0207145c(void);
s32 func_0207153c(void);
void func_02090508(void *p, s32 v);
s32 func_020665e8(s32 arg0) {
    Obj *base = (Obj *) ((s8 *) data_0214e180);
    s32 old;
    s32 state;

    state        = func_0208120c();
    old          = base->unk_38;
    base->unk_38 = arg0;
    func_0207fa34((s8 *) base + 0x3C, base->unk_38);
    func_02081220(state);
    return old;
}
