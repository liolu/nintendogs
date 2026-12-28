/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Obj;

typedef struct {
    s32 w0;
    s32 w1;
    s32 w2;
} Words3;

s32 func_0200a9b0(u8 *);
s32 func_0201fe10(u8 *, s32, s32, s32);
s32 func_020231f4(void);
s32 func_020281d8(u8 *, s32, s32, s32);
s32 func_020304ec(u8 *);
s32 func_0203074c(u8 *);
s32 func_ov003_0218f2e4(u8 *, s32, s32);
s32 func_ov003_0219b324(u8 *, s32, s32);

void func_ov003_0217f848(u8 *arg0) {
    s32 temp_ret;
    s32 temp_r0_4;
    s64 v;
    u8 *temp_r0_2;

    temp_ret = func_020231f4();
    v        = (s64) temp_ret * 0x102 + 0x800;
    func_0201fe10(arg0, 0x1E, 0x31, (s32) (v >> 12));
    temp_r0_2                  = ((Obj *) data_0215ca54)->unk_1c;
    *(Words3 *) (arg0 + 0x3B4) = *(Words3 *) (temp_r0_2 + 0x30);
    if (func_0200a9b0(arg0) != 0) {
        return;
    }
    if (func_0203074c(arg0) == 0) {
        return;
    }
    temp_r0_4 = func_020304ec(arg0);
    if (func_020281d8(arg0, 0, temp_r0_4, 1) != 0) {
        return;
    }
    if (temp_r0_4 != 0) {
        func_ov003_0219b324(arg0, temp_r0_4, 0);
        return;
    }
    func_ov003_0218f2e4(arg0, 0, 0);
}
