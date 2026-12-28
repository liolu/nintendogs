/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

M2C_UNK func_02025594(void *);
M2C_UNK func_020264e4(void *);

void func_ov005_021638d8(Obj *arg0) {
    arg0->unk_152 = 0x21B;
    func_020264e4(arg0);
    func_02025594(arg0);
}
