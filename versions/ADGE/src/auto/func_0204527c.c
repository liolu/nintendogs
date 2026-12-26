/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0204559c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u32 func_020361f0(u8 *p);
extern void func_02027658(u32 a, s32 *b);
extern void func_0206823c(u8 *a, s32 *b, u8 *c);
extern void func_0203910c(u8 *p);
extern void func_02037130(u8 *p, u32 a);
extern void func_02035780(u8 *p);
extern s32 func_02028714(u8 *p, u32 a, u32 b);
extern void func_0202f9a0(u8 *p);

void func_0204527c(u8 *p) {
    s32 buf[3];
    u32 h = func_020361f0(p);
    if (h != 0) {
        func_02027658(h, buf);
        func_0206823c(p + 0x2a0, buf, p + 0x26c);
        func_0203910c(p);
        func_02037130(p, 0x302);
    }
    func_02035780(p);
    if (func_02028714(p, 0, 1) != 0) {
        *(s8 *) (p + 0x8a) = -1;
        return;
    }
    if (h == 0) {
        *(s8 *) (p + 0x8a) = -1;
        func_0202f9a0(p);
        return;
    }
    if (*(u16 *) (p + 0xfc) <= 120) {
        return;
    }
    *(s8 *) (p + 0x8a) = -1;
    func_0202f9a0(p);
}
