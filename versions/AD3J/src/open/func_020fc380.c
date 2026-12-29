#include "m2c.h"

extern s8 data_021438dc[];

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;
extern s8 *data_02155688;
extern void *data_02143650[];
void func_0208e568();
M2C_UNK func_020ae38c();
void func_020fc380(M2C_UNK arg0) {
    s8 buf[0x40];

    func_0208e568(buf, 0x40, data_021438dc, data_02143650[((Obj *) data_02155688)->unk_08], arg0);
    func_020ae38c(buf);
}
