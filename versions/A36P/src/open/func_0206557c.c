#include "m2c.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Obj;

extern s8 data_02150600[];
M2C_UNK func_02080b08();
M2C_UNK func_0207f2d0(void *p, s32 v);
M2C_UNK func_02080b1c(s32 arg0);

extern M2C_UNK (*data_0213b6b4[])(M2C_UNK);
void func_02063b24(void *arg0);
s32 func_02063b38(void);
s32 func_0206fc5c(void);
s32 func_0206fd3c(void);
void func_020a85c4(void *p, s32 v);
s32 func_0206557c(s32 arg0) {
    Obj *base = (Obj *) ((s8 *) data_02150600);
    s32 old;
    s32 state;

    state        = func_02080b08();
    old          = base->unk_38;
    base->unk_38 = arg0;
    func_0207f2d0((s8 *) base + 0x3C, base->unk_38);
    func_02080b1c(state);
    return old;
}
