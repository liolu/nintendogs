/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

M2C_UNK func_02025a84(void *);
M2C_UNK func_02026c24(void *);

void func_ov005_021656e4(Obj *arg0) {
    arg0->unk_152 = 0x44;
    func_02026c24(arg0);
    func_02025a84(arg0);
}
