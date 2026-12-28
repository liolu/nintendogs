/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

s32 func_02027530(void *);
void func_020994a0(s32, s32);
void func_ov004_02162c84(void *);

void func_ov004_02162c0c(Obj *arg0) {
    u16 temp = arg0->unk_fc;
    if (temp == 0x14) {
        func_020994a0(func_02027530(arg0), 1);
    } else if (temp == 0x20) {
        func_020994a0(func_02027530(arg0), 0);
    }
    func_ov004_02162c84(arg0);
}
