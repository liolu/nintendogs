/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x25c];
    s32 unk_25c;
    u8 unk_260[0x4];
    s32 unk_264;
} Obj;

s32 func_0203ec38(void *, s32);
s32 func_02031a64();
s32 func_0203eb18(void *);
M2C_UNK func_02047c30(void *, s32);
s32 func_ov002_02171174(void *);

void func_ov002_021710cc(Obj *arg0) {
    s32 temp_r0;
    s64 prod;

    if (func_0203ec38(arg0, 3) != 0) {
        temp_r0       = func_02031a64(arg0);
        prod          = (s64) temp_r0 * (s64) -32;
        arg0->unk_25c = (s32) (u32) ((u64) (prod + 0x800) >> 0xC);
        arg0->unk_264 = (s32) (0 - (arg0->unk_25c * 8));
    }
    if (func_ov002_02171174(arg0) != 0) {
        return;
    }
    if (func_0203eb18(arg0) == 0) {
        return;
    }
    func_02047c30(arg0, 0x3A8);
}
