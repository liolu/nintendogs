/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

M2C_UNK func_02025af4(void *);
M2C_UNK func_02026c94(void *);

void func_ov005_02165604(Obj *arg0) {
    arg0->unk_152 = 0x44;
    func_02026c94(arg0);
    func_02025af4(arg0);
}
