/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x484];
    s32 unk_484;
} Obj;

void func_0203e908(void *, s32);
s32 func_ov003_0217fce0(void *, s16, s32);

void func_ov003_0217f3c8(Obj *arg0) {
    u32 seed;
    u32 q;
    s32 var_r5;

    seed           = (*data_0214f384 * 0x10DCD) + 1;
    q              = (((u32) (u16) seed) * 0x32) >> 16;
    *data_0214f384 = seed;
    if ((u16) q == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    if (func_ov003_0217fce0(arg0, (s16) (arg0->unk_484 + 7), 0) != 0) {
        return;
    }
    if (var_r5 == 0) {
        return;
    }
    if (arg0->unk_484 == 0) {
        func_0203e908(arg0, 0x20D);
        return;
    }
    func_0203e908(arg0, 0x20E);
}
