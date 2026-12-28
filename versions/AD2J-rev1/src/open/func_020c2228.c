#include "m2c.h"

extern s8 data_02141598[];

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;
extern s8 *data_021538e0;
extern void *data_0214130c[];
void func_0205e950();
M2C_UNK func_0207e718();
void func_020c2228(M2C_UNK arg0) {
    s8 buf[0x40];

    func_0205e950(buf, 0x40, data_02141598, data_0214130c[((Obj *) data_021538e0)->unk_08], arg0);
    func_0207e718(buf);
}
