/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

M2C_UNK func_02020618(void *);
M2C_UNK func_02021c7c(void *);

void func_ov004_0217100c(Obj *arg0) {
    arg0->unk_152 = 0x132;
    func_02021c7c(arg0);
    func_02020618(arg0);
}
