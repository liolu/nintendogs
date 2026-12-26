#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    u32 unk_2c;
    u16 unk_30;
    u16 unk_32;
    u8 unk_34[0x4];
    u32 unk_38;
} Obj;
s32 func_0207ca98(u32 type, u32 dstAddr, const void *pSrc, u32 szByte);
s32 _s32_div_f(s32 dividend, s32 divisor);
s32 func_02067c34(s32 value);
s32 func_02007494(Obj *arg0) {
    func_0207ca98(1, (arg0->unk_2c & 0xFFFF) << 3, (void *) ((u8 *) (u8 *) arg0 + arg0->unk_38),
                  arg0->unk_30 << 3);
    arg0->unk_32 |= 1;
    return 1;
}
