#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u8 unk_08[0x8];
    u8 *unk_10;
} Obj;
void func_02096d38(Obj *arg0, s32 arg1, s32 arg2) {
    u32 stride = arg0->unk_04;
    u8 *p      = arg0->unk_10 + stride * arg1;
    Unk1 *end  = (Unk1 *) (p + stride - 8);
    u16 sum;
    u32 n;
    u32 i;

    if (!(end->unk_06 & 1)) {
        return;
    }
    end->unk_06 &= ~1;
    *(u32 *) p = 0;
    sum        = 0;
    if (arg2 != 0) {
        *(u32 *) (u8 *) end = 0x444F473F;
        n                   = stride - 4;
        for (i = 0; i < n; i++) {
            sum = (u16) (sum + p[i]);
        }
        end->unk_04 = sum;
    } else {
        *(u32 *) (u8 *) end = 0x544F5458;
        n                   = stride - 4;
        for (i = 0; i < n; i++) {
            sum = (u16) (sum + p[i]);
        }
        end->unk_04 = sum ^ 0xFFFF;
    }
    end->unk_06 |= 2;
}
