#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    s16 unk_08;
} Obj;
s32 _s32_div_f(s32);
extern void (*data_02134f5c)(void);
s32 func_01ffdb08(s32 arg0);
s32 func_02028120(s32 base);
void func_02005c84(Obj *arg0) {
    s16 *p = (s16 *) (u8 *) arg0;
    s16 lim;
    s16 v;

    switch (arg0->unk_04) {
        case 0:
            break;
        case 1:
            p[4]++;
            lim = *(volatile s16 *) ((u8 *) arg0 + 0xa);
            v   = arg0->unk_08;
            if (v >= lim) {
                arg0->unk_04 = 2;
                p[0xC]              = 0;
            } else {
                p[0xC] = 0x10 - _s32_div_f(v << 4);
            }
            if (arg0->unk_06 == 0) {
                p[0xC] = -p[0xC];
            }
            return;
        case 2:
            p[0xC] = 0;
            return;
        case 3:
            p[4]++;
            lim = *(volatile s16 *) ((u8 *) arg0 + 0xa);
            v   = arg0->unk_08;
            if (v >= lim) {
                arg0->unk_04 = 0;
                p[0xC]              = 0x10;
            } else {
                p[0xC] = _s32_div_f(v << 4);
            }
            if (arg0->unk_06 == 0) {
                p[0xC] = -p[0xC];
            }
            return;
    }
}
