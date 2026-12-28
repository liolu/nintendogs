/* compiler: 1.2/base */
/* func_ov009_0215d4f8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_02002dec(void);
extern u8 *func_02002de4(s32 a);
extern void func_02006850(u8 *a, u16 *b);
extern void func_0200684c(u8 *a, s32 b);
extern void func_0200668c(s32 a, void *b);
extern void func_02005da4(u16 *p);
extern u8 *func_020055c8(u8 *a, u16 *b);
extern void func_02005478(u8 *a, s32 b, s32 c);
extern void func_02005598(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void func_02005540(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_020cb90c(u8 *a, s32 b, s32 c);
extern u8 *func_ov009_02159324(u8 *a);
extern void func_02004274(u8 *a);
extern void func_020807c8(void);
extern void func_0206d0a8(u8 *a, s32 b, s32 c);
extern void func_0206c8a4(u8 *a, s32 b, s32 c);
extern void func_0206cbe4(u8 *a, s32 b, s32 c);
extern void func_0200682c(void);
extern void func_02006764(void);
extern void func_020066c0(void);
extern void func_ov009_021595e0(void);
extern void func_0200588c(u32 a, u32 b);

void func_ov009_02159118(void) {
    u16 local_40[2];
    u16 buf[20];
    u8 *piVar4;
    u8 *puVar5;
    u8 *puVar6;
    s16 i;
    u32 v;

    {
        s32 iVar3 = func_02002dec();
        piVar4    = func_02002de4(iVar3);
    }
    local_40[0] = 0xff;
    local_40[1] = 0;
    func_02006850(piVar4, local_40);
    func_0200684c(piVar4, 4);
    func_0200668c(3, (void *) func_0200682c);
    func_0200668c(1, (void *) func_02006764);
    func_0200668c(2, (void *) func_020066c0);
    func_0200668c(0, (void *) func_ov009_021595e0);
    func_02005da4(buf);
    buf[1] = 4;
    buf[3] = 1;
    buf[5] = 1;
    buf[4] = 3;
    buf[7] = 3;
    buf[8] = 64;
    puVar5 = func_020055c8(piVar4, buf);
    func_02005478(puVar5, 0, 0);
    func_02005598(puVar5 + 44, 1, 0, 0, 1, 0, 0, 0);
    func_02005540(puVar5 + 44, 0, 0, 0, 0, 5, 1);
    i = 0;
    do {
        func_020cb90c(piVar4, 1, (u16) i);
        i = (s16) (i + 1);
    } while (i < 3);
    i = 0;
    do {
        func_020cb90c(piVar4, 2, (u16) i);
        i = (s16) (i + 1);
    } while (i < 3);
    puVar6              = func_ov009_02159324(piVar4);
    data_ov009_02159600 = (u8 *) ((u32) puVar6);
    func_02004274(puVar5);
    func_020807c8();
    func_0206d0a8(*(u8 **) &data_ov009_02159600 + 0x6018, 0, 0x20);
    func_0206c8a4(*(u8 **) &data_ov009_02159600 + 0x18, 0, 0x6000);
    func_0206cbe4(*(u8 **) &data_ov009_02159600 + 0x6038, 0, 0x600);
    v = *(vu16 *) 0x04000304;
    v &= ~0x8000;
    *(vu16 *) 0x04000304 = v;
    func_0200588c(v, 0x04000304);
}
