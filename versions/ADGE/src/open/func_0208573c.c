#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x8];
    s32 unk_18;
    u8 unk_1c[0x8];
    s32 unk_24;
    u8 unk_28[0x4];
    u16 unk_2c;
    u16 unk_2e;
} Unk1;

typedef struct {
    s32 unk_00;
    s16 unk_04;
    u16 unk_06;
} Obj;
void func_0208573c(Obj *arg0, Unk1 *arg1) {
    s32 y;
    s32 x;

    switch ((u32) (arg0->unk_06 << 30) >> 30) {
        case 0:
            x = arg0->unk_00;
            y = arg1->unk_0c;
            if (y < x && y + arg1->unk_18 > x) {
                arg1->unk_2e = arg1->unk_2c;
                return;
            }
            if (y >= x && y + arg1->unk_18 < x) {
                arg1->unk_2e = arg1->unk_2c;
            }
            break;
        case 1:
            x = arg0->unk_00;
            y = arg1->unk_0c;
            if (arg1->unk_0c < x && arg1->unk_0c + arg1->unk_18 > x) {
                arg1->unk_18 = x - arg1->unk_0c;
                arg1->unk_24 =
                    -(s32) (((s64) arg1->unk_24 * arg0->unk_04 + 0x800) >> 12);
                return;
            }
            if (arg1->unk_0c >= x && arg1->unk_0c + arg1->unk_18 < x) {
                arg1->unk_18 = x - arg1->unk_0c;
                arg1->unk_24 =
                    -(s32) (((s64) arg1->unk_24 * arg0->unk_04 + 0x800) >> 12);
            }
            break;
    }
}
