#include "m2c.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Obj;

extern s8 data_0214ec20[];
M2C_UNK func_02080c28();
M2C_UNK func_0207f3ec(void *p, s32 v);
M2C_UNK func_02080c3c(s32 arg0);

extern M2C_UNK (*data_02139cb4[])(M2C_UNK);
void func_0206373c(void *arg0);
s32 func_02063750(void);
s32 func_02070064(void);
s32 func_02070144(void);
void func_02111b88(void *p, s32 v);
s32 func_02065194(s32 arg0) {
    Obj *base = (Obj *) ((s8 *) data_0214ec20);
    s32 old;
    s32 state;

    state                        = func_02080c28();
    old                          = base->unk_38;
    base->unk_38 = arg0;
    func_0207f3ec((s8 *) base + 0x3C, base->unk_38);
    func_02080c3c(state);
    return old;
}
