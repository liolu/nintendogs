/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 func_02002e50(void);
extern s32 func_02002e48(s32);
extern u8 *func_020068b4(s32, u16 *);
extern void func_020068b0(s32, s32);
extern void func_020066f0(s32, s32);
extern s32 *func_020038a8(s32, s32);
extern void func_020c1b80(s32, s32, s32);
extern void func_02005e08(void *);
extern s32 func_0200562c(s32, void *);
extern void func_020055fc(s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_020042d8(s32);
extern void func_020c9304(s32);
extern void func_020ca2ec(void);
extern void func_020c9154(void *);
extern s32 func_020c90bc(s32, void *);
extern u8 *func_020ca604(void);
extern void func_0206823c(void *, void *, void *);
extern void func_02006a20(void *, void *);
extern void func_020058f0(void);
extern void func_02006890(void);
extern void func_020067c8(void);
extern void func_02006724(void);
extern s32 *data_ov025_0215a7ec;
extern s32 *data_ov025_0215a7f0;
extern s32 *data_ov025_0215a7f4;

void func_ov025_0215a5d0(void) {
    u16 a10[2];
    u8 b14[0x28];
    u8 c3c[0x10];
    s32 r4;
    s32 r5;
    s32 t;
    s32 t3;

    r4     = func_02002e48(func_02002e50());
    a10[0] = 0xFF;
    a10[1] = 0;
    func_020068b4(r4, a10);
    func_020068b0(r4, 4);
    func_020066f0(1, (s32) func_02006890);
    func_020066f0(2, (s32) func_020067c8);
    func_020066f0(3, (s32) func_02006724);
    data_ov025_0215a7f4 = (s32 *) func_020038a8(r4, 0x74F8);
    t                   = (s32) func_020038a8(r4, 0x74F8);
    data_ov025_0215a7ec = (s32 *) t;
    func_020c1b80(r4, t, 0x74F8);
    func_02005e08(b14);
    *(u16 *) (b14 + 0x2)  = 1;
    *(u16 *) (b14 + 0x6)  = 1;
    *(u16 *) (b14 + 0xA)  = 1;
    *(u16 *) (b14 + 0x8)  = 0;
    *(u16 *) (b14 + 0xE)  = 8;
    *(u16 *) (b14 + 0x16) = 7;
    *(u16 *) (b14 + 0x18) = 0x10;
    *(u16 *) (b14 + 0x10) = 0x40;
    r5                    = func_0200562c(r4, b14);
    func_020055fc(r5 + 0x2C, 1, 0, 0, 1, 5, 1, 0);
    t3                  = (s32) func_020038a8(r4, 4);
    *(s32 *) t3         = 0;
    data_ov025_0215a7f0 = (s32 *) t3;
    func_020042d8(r5);
    func_020c9304(r4);
    func_020ca2ec();
    func_020c9154(c3c);
    r4 = func_020c90bc(r4, c3c);
    r5 = (s32) func_020ca604();
    {
        u8 *q            = (u8 *) r5 + 0x3C;
        *(s32 *) q       = 0;
        *(s32 *) (q + 4) = 0x400;
        *(s32 *) (q + 8) = 0;
    }
    {
        u8 *w                       = (u8 *) r5 + 0x30;
        *(s32 *) ((u8 *) r5 + 0x30) = 0;
        *(s32 *) (w + 4)            = 0x3000;
        *(s32 *) (w + 8)            = 0x7000;
    }
    func_0206823c((void *) (r5 + 0x3C), (void *) (r5 + 0x30), (void *) (r5 + 0x48));
    func_02006a20((void *) (r5 + 0x48), (void *) (r5 + 0x48));
    *data_ov025_0215a7f0 = r4;
    func_020058f0();
}
