#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    s8 unk_a0;
    s8 unk_a1;
    u8 unk_a2[0x4e];
    s16 unk_f0;
    u8 unk_f2[0xa];
    u16 unk_fc;
} Obj;
s32 func_02022e84(s32, s32);
void func_02029574(s32);
void func_0200cd44(s32);
void func_0203e978(s32, s32);
void func_0200cba8(Obj *arg0) {
    if (arg0->unk_f0 != 0x6F && func_02022e84((s32) arg0, 0x46) == 0 && func_02022e84((s32) arg0, 0x4D) == 0) {
        func_02029574((s32) arg0);
    }
    func_0200cd44((s32) arg0);
    if (arg0->unk_fc < 0x50) {
        if (arg0->unk_a0 != 0) {
            return;
        }
        if (arg0->unk_a1 != 0) {
            return;
        }
    }
    func_0203e978((s32) arg0, 0x47D);
}
