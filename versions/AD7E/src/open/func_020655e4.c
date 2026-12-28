#include "m2c.h"

typedef struct {
    u8 unk_00[0x108];
    s32 unk_38;
} Obj;

extern s8 data_02150bc0[];
M2C_UNK func_0208134c();
M2C_UNK func_0207f9ec(void *p, s32 v);
M2C_UNK func_02081360(s32 arg0);

extern M2C_UNK (*data_0213bdf4[])(M2C_UNK);
void func_02063b94(void *arg0);
s32 func_02063ba8(void);
s32 func_02070420(void);
s32 func_02070500(void);
void func_020c5758(void *p, s32 v);
s32 func_020655e4(s32 arg0) {
    Obj *base = (Obj *) ((s8 *) data_02150bc0);
    s32 old;
    s32 state;

    state        = func_0208134c();
    old          = base->unk_38;
    base->unk_38 = arg0;
    func_0207f9ec((s8 *) base + 0x44, base->unk_38);
    func_02081360(state);
    return old;
}
