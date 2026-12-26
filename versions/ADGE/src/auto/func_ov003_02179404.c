/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

extern s32 *data_0214da84;
void func_ov003_021794dc(void *, s32, s32, s32, s32, s32, s32, s32);

void func_ov003_02179404(Obj *arg0) {
    s32 r2;
    s32 *lr;
    u32 n;
    u32 t;

    r2 = 0;
    if (arg0->unk_fc >= 0x3C) {
        lr  = data_0214da84;
        n   = ((u32) *lr * 0x10DCD) + 1;
        *lr = (s32) n;
        t   = (u32) ((u16) n * 0x50);
        if ((u16) (t >> 16) == 0) {
            r2 = 1;
        }
    }
    func_ov003_021794dc(arg0, -1, -1, 0, 1, r2, 0x17, 0x17);
}
