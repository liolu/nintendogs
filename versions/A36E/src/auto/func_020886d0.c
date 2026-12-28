/* compiler: 1.2/base */
/* func_02088e48 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021520a4[];
extern u32 data_0213b454;
extern u8 data_0213b484[];
extern u8 data_0213b4bc[];

extern void func_0206c380(u8 *p, u32 a, u32 b);
extern void func_02088aac(u32 a, u32 b, u8 *p);
extern void func_0206ba40(u32 a);
extern u32 func_0207e784(void);
extern s32 func_0207e854(u32 a);
extern void func_020804ac(void);
extern void func_0207e4bc(s32 a);
extern void func_0207e778(u32 a);
extern void func_0207e7dc(u32 a);
extern void func_020886a0(void);
extern void func_02088dfc(void);
extern void func_02088cec(u8 *p, u32 n);
extern void WaitByLoop(u32 n);

void func_020886d0(void) {
    u32 r4;
    u32 n;
    u8 buf[5];

    func_0206c380(data_021520a4, 0, 40);
    func_02088aac(0, 40, data_021520a4);
    if (data_021520a4[0x1d] != 1) {
        ((void (*)(u32)) data_0213b454)((u32) data_0213b484);
        return;
    }
    if (data_021520a4[0x18] == 0x18) {
        ((void (*)(u32)) data_0213b454)((u32) data_0213b484);
        return;
    }
    ((void (*)(u32)) data_0213b454)((u32) data_0213b4bc);
    func_0206ba40(0);
    func_0206ba40(1);
    func_0206ba40(2);
    func_0206ba40(3);
    r4 = (u16) func_0207e784();
    while (func_0207e854(r4) != 0) {
        func_020804ac();
    }
    (void) *(vu16 *) 0x04000208;
    *(vu16 *) 0x04000208 = 0;
    func_0207e4bc(-1);
    func_0207e778(r4);
    func_0207e7dc(r4);
    func_020886a0();
    func_02088dfc();
    n = 0;
    for (;;) {
        if ((n & 31) == 0) {
            buf[0] = 1;
            buf[1] = 0;
            buf[2] = 0;
            buf[3] = 0;
            buf[4] = 0;
            func_02088cec(buf, 5);
        }
        n++;
        WaitByLoop(0x100000);
    }
}
