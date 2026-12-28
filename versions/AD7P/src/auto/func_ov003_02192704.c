/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x146];
    s32 unk_244;
} Obj;

void func_0203b7e8(void *);
void func_ov003_02192750(void *, s32, s32);

void func_ov003_02192704(Obj *arg0) {
    if (arg0->unk_fc > 20) {
        arg0->unk_244 = 0;
        func_0203b7e8(arg0);
    }
    func_ov003_02192750(arg0, 1, 0x300);
}
