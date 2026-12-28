/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0204559c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u32 func_02036038(u8 *p);
extern void func_02027630(u32 a, s32 *b);
extern void func_02069634(u8 *a, s32 *b, u8 *c);
extern void func_02038edc(u8 *p);
extern void func_02036fbc(u8 *p, u32 a);
extern void func_020355c8(u8 *p);
extern s32 func_020286ec(u8 *p, u32 a, u32 b);
extern void func_0202f8a4(u8 *p);

void func_02044e6c(u8 *p) {
    s32 buf[3];
    u32 h = func_02036038(p);
    if (h != 0) {
        func_02027630(h, buf);
        func_02069634(p + 0x2a0, buf, p + 0x26c);
        func_02038edc(p);
        func_02036fbc(p, 0x302);
    }
    func_020355c8(p);
    if (func_020286ec(p, 0, 1) != 0) {
        *(s8 *) (p + 0x8a) = -1;
        return;
    }
    if (h == 0) {
        *(s8 *) (p + 0x8a) = -1;
        func_0202f8a4(p);
        return;
    }
    if (*(u16 *) (p + 0x10a) <= 120) {
        return;
    }
    *(s8 *) (p + 0x8a) = -1;
    func_0202f8a4(p);
}
