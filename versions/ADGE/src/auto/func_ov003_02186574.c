/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021884d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214da84;

extern void func_02022b6c(u8 *p);
extern u32 func_02026e58(u8 *p);
extern void func_ov003_0218a0f0(u8 *p, u32 a);
extern u32 func_0202c2b8(u8 *p, u32 a);
extern u32 func_020298c0(u8 *p, u32 a, u32 b, u32 c);
extern void func_0203e5e8(u8 *p, u32 a);

void func_ov003_02186574(u8 *p)
{
    s32 bVar5;
    s32 bVar1;
    u32 iv;
    u32 v;
    u32 r;

    bVar5 = 0;
    if (*(u16 *)(p + 0xfc) > 60) {
        v = *data_0214da84 * 0x10dcd + 1;
        *data_0214da84 = v;
        if ((u16)((((u32)(u16)v) * 30) >> 16) == 0) {
            bVar5 = 1;
        }
    }
    func_02022b6c(p);
    iv = func_02026e58(p);
    func_ov003_0218a0f0(p, iv);
    *(u16 *)(p + 0x11c) = 1;
    *(u16 *)(p + 0x11e) = 0;
    if (iv != 0) {
        p[0xb9] = 1;
    } else {
        p[0xb9] = 0;
    }
    r = func_0202c2b8(p, 3);
    if (r != 0) {
        bVar1 = 1;
        goto J;
    }
    r = func_020298c0(p, 3, 31, 0);
    bVar1 = (r != 0);
J:
    if (bVar1 != 0) {
        return;
    }
    if (bVar5 == 0) {
        return;
    }
    func_0203e5e8(p, 0x16f);
}
