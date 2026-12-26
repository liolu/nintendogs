/* compiler: 1.2/base */
/* func_ov010_0215d4f8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov010_0215ba80;
extern s32 func_02002e50(void);
extern u8 *func_02002e48(s32 a);
extern void func_020068b4(u8 *a, u16 *b);
extern void func_020068b0(u8 *a, s32 b);
extern void func_020066f0(s32 a, void *b);
extern void func_02005e08(u16 *p);
extern u8 *func_0200562c(u8 *a, u16 *b);
extern void func_020054dc(u8 *a, s32 b, s32 c);
extern void func_020055fc(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void func_020055a4(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_020d1164(u8 *a, s32 b, s32 c);
extern u8 *func_ov010_0215b7a4(u8 *a);
extern void func_020042d8(u8 *a);
extern void func_02080180(void);
extern void func_0206bcb0(u8 *a, s32 b, s32 c);
extern void func_0206b4ac(u8 *a, s32 b, s32 c);
extern void func_0206b7ec(u8 *a, s32 b, s32 c);
extern void func_02006890(void);
extern void func_020067c8(void);
extern void func_02006724(void);
extern void func_ov010_0215ba60(void);
extern void func_020058f0(u32 a, u32 b);

void func_ov010_0215b598(void) {
    u16 local_40[2];
    u16 buf[20];
    u8 *piVar4;
    u8 *puVar5;
    u8 *puVar6;
    s16 i;
    u32 v;

    {
        s32 iVar3 = func_02002e50();
        piVar4    = func_02002e48(iVar3);
    }
    local_40[0] = 0xff;
    local_40[1] = 0;
    func_020068b4(piVar4, local_40);
    func_020068b0(piVar4, 4);
    func_020066f0(3, (void *) func_02006890);
    func_020066f0(1, (void *) func_020067c8);
    func_020066f0(2, (void *) func_02006724);
    func_020066f0(0, (void *) func_ov010_0215ba60);
    func_02005e08(buf);
    buf[1] = 4;
    buf[3] = 1;
    buf[5] = 1;
    buf[4] = 3;
    buf[7] = 3;
    buf[8] = 64;
    puVar5 = func_0200562c(piVar4, buf);
    func_020054dc(puVar5, 0, 0);
    func_020055fc(puVar5 + 44, 1, 0, 0, 1, 0, 0, 0);
    func_020055a4(puVar5 + 44, 0, 0, 0, 0, 5, 1);
    i = 0;
    do {
        func_020d1164(piVar4, 1, (u16) i);
        i = (s16) (i + 1);
    } while (i < 3);
    i = 0;
    do {
        func_020d1164(piVar4, 2, (u16) i);
        i = (s16) (i + 1);
    } while (i < 3);
    puVar6              = func_ov010_0215b7a4(piVar4);
    data_ov010_0215ba80 = (u32) puVar6;
    func_020042d8(puVar5);
    func_02080180();
    func_0206bcb0(*(u8 **) &data_ov010_0215ba80 + 0x6018, 0, 0x20);
    func_0206b4ac(*(u8 **) &data_ov010_0215ba80 + 0x18, 0, 0x6000);
    func_0206b7ec(*(u8 **) &data_ov010_0215ba80 + 0x6038, 0, 0x600);
    v = *(vu16 *) 0x04000304;
    v &= ~0x8000;
    *(vu16 *) 0x04000304 = v;
    func_020058f0(v, 0x04000304);
}
