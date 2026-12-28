/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

s32 func_0203541c(void *);
s32 func_0202d108(void *, s32, s32, s32);
void func_0202fcc0(void *);

void func_ov003_0217c750(Obj *arg0) {
    if (arg0->unk_fc <= 0x1E) {
        return;
    }
    if (func_0202d108(arg0, 0, func_0203541c(arg0), 1) != 0) {
        return;
    }
    func_0202fcc0(arg0);
}
