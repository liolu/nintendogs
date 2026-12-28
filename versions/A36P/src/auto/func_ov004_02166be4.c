/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

s32 func_02027540(void *);
void func_0209c084(s32, s32);
void func_ov004_02166ca4(void *);

void func_ov004_02166be4(Obj *arg0) {
    u16 temp = arg0->unk_fc;
    if (temp == 0x14) {
        func_0209c084(func_02027540(arg0), 1);
    } else if (temp == 0x23) {
        func_0209c084(func_02027540(arg0), 0);
    }
    func_ov004_02166ca4(arg0);
}
