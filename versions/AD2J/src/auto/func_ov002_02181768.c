/* compiler: 1.2/base */
/* func_ov003_02186bd4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov002_02181d2c(u8 *p, u32 a, u32 b);
extern void func_0209924c(u8 *dst, u8 *src, u32 *out);
extern BOOL func_02013784(u32 *a, u32 *b);
extern void func_02047c30(u8 *p, u32 a);
extern void func_02047bf8(u8 *p, u32 a, s32 b);
extern u32 data_021520d0;

void func_ov002_02181768(u8 *p, s32 p2, s32 p3) {
    u32 a[3];
    u32 b[3];
    BOOL bVar;

    if (func_ov002_02181d2c(p, p2, p3) == 0) {
        goto other;
    }
    a[0] = *(u32 *) ((u8 *) &data_021520d0 + 0x4c);
    a[1] = *(u32 *) ((u8 *) &data_021520d0 + 0x58);
    a[2] = *(u32 *) ((u8 *) &data_021520d0 + 0x64);
    func_0209924c(p + 0x354, p + 0x324 + (s16) p3 * 12, b);
    if (p3 != 0) {
        bVar = !func_02013784(a, b);
    } else {
        bVar = func_02013784(a, b);
    }
    if (bVar) {
        func_02047bf8(p, 0, (s16) (0x83 - p3));
        return;
    }
    func_02047bf8(p, 0, (s16) (0x7f - p3));
    return;
other:
    func_02047c30(p, (s16) (p2 + 236));
}
