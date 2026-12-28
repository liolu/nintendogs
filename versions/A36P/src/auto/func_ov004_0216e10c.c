/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

M2C_UNK func_02025548(void *);
M2C_UNK func_02026bac(void *);

void func_ov004_0216e10c(Obj *arg0) {
    arg0->unk_152 = 0x132;
    func_02026bac(arg0);
    func_02025548(arg0);
}
