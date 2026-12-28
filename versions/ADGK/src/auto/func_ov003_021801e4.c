/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Obj;

typedef struct {
    u32 w0;
    u32 w1;
    u32 w2;
} Triple;

s32 func_0200a9b0(void *);
s32 func_0203074c(void *);
s32 func_020304ec(void *);
s32 func_020281d8(void *, s32, s32, s32);
M2C_UNK func_ov003_0219b324(void *, s32, M2C_UNK);
M2C_UNK func_ov003_0218f2e4(void *, s32, s32);

void func_ov003_021801e4(void *arg0) {
    s32 temp_r0_3;
    u8 *temp_r0;

    temp_r0                           = ((Obj *) data_0215ca54)->unk_1c;
    *(Triple *) ((u8 *) arg0 + 0x3B4) = *(Triple *) (temp_r0 + 0x30);
    if (func_0200a9b0(arg0) != 0) {
        return;
    }
    if (func_0203074c(arg0) == 0) {
        return;
    }
    temp_r0_3 = func_020304ec(arg0);
    if (func_020281d8(arg0, 0, temp_r0_3, 1) != 0) {
        return;
    }
    if (temp_r0_3 != 0) {
        func_ov003_0219b324(arg0, temp_r0_3, 0);
        return;
    }
    func_ov003_0218f2e4(arg0, 0, 0);
}
