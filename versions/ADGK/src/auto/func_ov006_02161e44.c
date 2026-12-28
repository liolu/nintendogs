/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x25c];
    s32 unk_25c;
    u8 unk_260[0x4];
    s32 unk_264;
} Obj;

void func_02020f64(void *);
s32 func_020231f4(void *);
s32 func_02030840(void *, s32);
s32 func_0203086c(void *, s32);
void func_ov006_02161fe8(void *);

void func_ov006_02161e44(Obj *arg0) {
    s32 temp_r0;
    s64 prod;

    if (func_02030840(arg0, 0xA) != 0) {
        func_02020f44(arg0);
    }
    if (func_0203086c(arg0, 0xA) != 0) {
        temp_r0       = func_020231f4(arg0);
        prod          = (s64) temp_r0 * -0xA0LL + 0x800LL;
        arg0->unk_25c = (s32) ((u64) prod >> 12);
        arg0->unk_264 = (s32) (arg0->unk_25c * -0x10);
    }
    func_ov006_02161fe8(arg0);
}
