#include "m2c.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Obj;

extern s8 data_0214ff20[];
M2C_UNK func_020b0e80();
M2C_UNK func_020af6a8(void *p, s32 v);
M2C_UNK func_020b0e94(s32 arg0);

extern M2C_UNK (*data_02137814[])(M2C_UNK);
void func_02092fbc(void *arg0);
s32 func_02092fd0(void);
s32 func_020a10d0(void);
s32 func_020a11b0(void);
void func_020cb464(void *p, s32 v);
s32 func_02096200(s32 arg0) {
    Obj *base = (Obj *) ((s8 *) data_0214ff20);
    s32 old;
    s32 state;

    state        = func_020b0e80();
    old          = base->unk_38;
    base->unk_38 = arg0;
    func_020af6a8((s8 *) base + 0x3C, base->unk_38);
    func_020b0e94(state);
    return old;
}
