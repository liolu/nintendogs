/* compiler: 1.2/base */
/* func_0211524c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern u8 data_02126ac8[];
extern s32 func_02003964(void);
extern void func_020de434(s32, s32, s32);
extern void func_020dedcc(void);

void func_020f5ae8(s32 *p) {
    u32 q;
    s32 idx;
    s16 v;
    u32 uVar1;
    s32 x;
    s32 iVar5;
    u32 t;

    if (p[0xbd] != 0) {
        if (*p > 0x19) {
            goto c0;
        }
        func_020de434(2, 8, 1);
        t       = (u32) (*p << 16) >> 1;
        q       = t / 25u;
        idx     = (s32) (u16) (q + 0xc000) >> 4;
        v       = *(s16 *) (data_02126ac8 + idx * 4);
        uVar1   = (((u32) ((s32) v + 0x1000) * 12) << 4) >> 16;
        iVar5   = uVar1 * -200;
        x       = (s32) (uVar1 << 7);
        p[0xbe] = x / 25;
        p[0xbf] = iVar5 / 25;
        *p      = *p + 1;
        return;
    c0:
        *(s32 *) (data_021554e8 + 0xc838) = 1;
        *(s32 *) (data_021554e8 + 0xc83c) = 1;
        func_020de434(2, 8, 0);
        p[0xbd] = 0;
        p[0xc0] = 1;
        func_020dedcc();
        return;
    }
    if (*p < 16) {
        *p = *p + 1;
        return;
    }
    if (*(s32 *) (data_021554e8 + 0xbc) == 4) {
        func_020dedcc();
        return;
    }
    if (func_02003964()) {
        func_020dedcc();
    }
    return;
}
