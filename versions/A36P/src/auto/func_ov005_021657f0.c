/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

M2C_UNK func_020255a4(void *);
M2C_UNK func_020264f4(void *);

void func_ov005_021657f0(Obj *arg0) {
    arg0->unk_152 = 0x21C;
    func_020264f4(arg0);
    func_020255a4(arg0);
}
