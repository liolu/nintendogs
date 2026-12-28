#include "m2c.h"

typedef struct {
    u8 unk_00[0x108];
    s32 unk_38;
} Obj;

extern s8 data_02152ec0[];
M2C_UNK func_0207c414();
M2C_UNK func_0207aa4c(void *p, s32 v);
M2C_UNK func_0207c428(s32 arg0);

extern M2C_UNK (*data_0213d92c[])(M2C_UNK);
void func_0205ebf4(void *arg0);
s32 func_0205ec08(void);
s32 func_0206b480(void);
s32 func_0206b560(void);
void func_020a9720(void *p, s32 v);
s32 func_02060644(s32 arg0) {
    Obj *base = (Obj *) ((s8 *) data_02152ec0);
    s32 old;
    s32 state;

    state        = func_0207c414();
    old          = base->unk_38;
    base->unk_38 = arg0;
    func_0207aa4c((s8 *) base + 0x44, base->unk_38);
    func_0207c428(state);
    return old;
}
