/* compiler: 1.2/base */
/* func_ov010_0215d4f8_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_02002ed0(void);
extern u8 *func_02002ec8(s32 a);
extern void func_02006934(u8 *a, u16 *b);
extern void func_02006930(u8 *a, s32 b);
extern void func_02006770(s32 a, void *b);
extern void func_02005e88(u16 *p);
extern u8 *func_020056ac(u8 *a, u16 *b);
extern void func_0200555c(u8 *a, s32 b, s32 c);
extern void func_0200567c(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void func_02005624(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_020bce38(u8 *a, s32 b, s32 c);
extern u8 *func_ov010_0215d564(u8 *a);
extern void func_02004358(u8 *a);
extern void func_020808d4(void);
extern void func_0206c06c(u8 *a, s32 b, s32 c);
extern void func_0206b868(u8 *a, s32 b, s32 c);
extern void func_0206bba8(u8 *a, s32 b, s32 c);
extern void func_02006910(void);
extern void func_02006848(void);
extern void func_020067a4(void);
extern void func_ov010_0215d820(void);
extern void func_02005970(u32 a, u32 b);

void func_ov010_0215d358(void) {
    u16 local_40[2];
    u16 buf[20];
    u8 *piVar4;
    u8 *puVar5;
    u8 *puVar6;
    s16 i;
    u32 v;

    {
        s32 iVar3 = func_02002ed0();
        piVar4    = func_02002ec8(iVar3);
    }
    local_40[0] = 0xff;
    local_40[1] = 0;
    func_02006934(piVar4, local_40);
    func_02006930(piVar4, 4);
    func_02006770(3, (void *) func_02006910);
    func_02006770(1, (void *) func_02006848);
    func_02006770(2, (void *) func_020067a4);
    func_02006770(0, (void *) func_ov010_0215d820);
    func_02005e88(buf);
    buf[1] = 4;
    buf[3] = 1;
    buf[5] = 1;
    buf[4] = 3;
    buf[7] = 3;
    buf[8] = 64;
    puVar5 = func_020056ac(piVar4, buf);
    func_0200555c(puVar5, 0, 0);
    func_0200567c(puVar5 + 44, 1, 0, 0, 1, 0, 0, 0);
    func_02005624(puVar5 + 44, 0, 0, 0, 0, 5, 1);
    i = 0;
    do {
        func_020bce38(piVar4, 1, (u16) i);
        i = (s16) (i + 1);
    } while (i < 3);
    i = 0;
    do {
        func_020bce38(piVar4, 2, (u16) i);
        i = (s16) (i + 1);
    } while (i < 3);
    puVar6              = func_ov010_0215d564(piVar4);
    data_ov010_0215d840 = (u8 *) ((u32) puVar6);
    func_02004358(puVar5);
    func_020808d4();
    func_0206c06c(*(u8 **) &data_ov010_0215d840 + 0x6018, 0, 0x20);
    func_0206b868(*(u8 **) &data_ov010_0215d840 + 0x18, 0, 0x6000);
    func_0206bba8(*(u8 **) &data_ov010_0215d840 + 0x6038, 0, 0x600);
    v = *(vu16 *) 0x04000304;
    v &= ~0x8000;
    *(vu16 *) 0x04000304 = v;
    func_02005970(v, 0x04000304);
}
