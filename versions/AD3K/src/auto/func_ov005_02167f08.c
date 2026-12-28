/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

M2C_UNK func_02020674(void *);
M2C_UNK func_020215c4(void *);

void func_ov005_02167f08(Obj *arg0) {
    arg0->unk_152 = 0x1A8;
    func_020215c4(arg0);
    func_02020674(arg0);
}
