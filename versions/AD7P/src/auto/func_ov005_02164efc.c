/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

M2C_UNK func_02025614(void *);
M2C_UNK func_02026564(void *);

void func_ov005_02164efc(Obj *arg0) {
    arg0->unk_152 = 0x1A9;
    func_02026564(arg0);
    func_02025614(arg0);
}
