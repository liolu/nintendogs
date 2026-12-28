/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0204559c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u32 func_0203f9b0(u8 *p);
extern void func_02030fa8(u32 a, s32 *b);
extern void func_0209924c(u8 *a, s32 *b, u8 *c);
extern void func_02042854(u8 *p);
extern void func_02040934(u8 *p, u32 a);
extern void func_0203ef40(u8 *p);
extern s32 func_02032064(u8 *p, u32 a, u32 b);
extern void func_0203921c(u8 *p);

void func_0204e7e4(u8 *p) {
    s32 buf[3];
    u32 h = func_0203f9b0(p);
    if (h != 0) {
        func_02030fa8(h, buf);
        func_0209924c(p + 0x2a0, buf, p + 0x26c);
        func_02042854(p);
        func_02040934(p, 0x302);
    }
    func_0203ef40(p);
    if (func_02032064(p, 0, 1) != 0) {
        *(s8 *) (p + 0x8a) = -1;
        return;
    }
    if (h == 0) {
        *(s8 *) (p + 0x8a) = -1;
        func_0203921c(p);
        return;
    }
    if (*(u16 *) (p + 0x10a) <= 120) {
        return;
    }
    *(s8 *) (p + 0x8a) = -1;
    func_0203921c(p);
}
