/* compiler: 1.2/base */
/* func_ov021_0215c414 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_ov021_0215a760[];
extern s32 func_02002e50(void);
extern u8 *func_02002e48(s32 a);
extern void func_020068b4(u8 *p, u16 *q);
extern void func_020068b0(u8 *p, s32 a);
extern void func_020066f0(s32 a, void *b);
extern void func_020c77e0(u8 *p, s32 a);
extern void func_02005e08(u16 *a);
extern u8 *func_0200562c(u8 *p, u16 *q);
extern void func_020054cc(u8 *p, s32 a);
extern void func_020055fc(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern u8 *func_ov021_0215a644(u8 *p);
extern void func_020042d8(u8 *p);
extern void func_0206ba54(u8 *p, s32 a, s32 b);
extern void func_0206bbe0(u8 *p, s32 a, s32 b);
extern void func_020058f0(u32 a, u32 b);
extern void func_02006890(void);
extern void func_020067c8(void);
extern void func_02006724(void);
extern void func_ov021_0215a70c(void);

void func_ov021_0215a4d4(void) {
    s32 iVar3;
    u8 *p;
    u16 la[2];
    u16 arr[20];
    u8 *puVar5;
    u8 *puVar6;
    u16 *puVar2;
    u32 uVar1;

    iVar3 = func_02002e50();
    p     = func_02002e48(iVar3);
    la[0] = 0xff;
    la[1] = 0;
    func_020068b4(p, la);
    func_020068b0(p, 4);
    func_020066f0(0, (void *) func_02006890);
    func_020066f0(1, (void *) func_020067c8);
    func_020066f0(2, (void *) func_02006724);
    func_020066f0(3, (void *) func_ov021_0215a70c);
    func_020c77e0(p, 6);
    func_02005e08(arr);
    arr[1] = 1;
    arr[3] = 1;
    arr[4] = 0;
    arr[5] = 0;
    arr[7] = 15;
    arr[8] = 112;
    puVar5 = func_0200562c(p, arr);
    func_020054cc(puVar5, 0x200010);
    func_020055fc(puVar5 + 44, 1, 0, 0, 1, 5, 1, 0);
    puVar6                       = func_ov021_0215a644(p);
    *(u8 **) data_ov021_0215a760 = puVar6;
    func_020042d8(puVar5);
    func_0206ba54(*(u8 **) (*(u8 **) (*(u8 **) data_ov021_0215a760 + 0x10) + 0x14), 0, 0x4000);
    func_0206bbe0(*(u8 **) (*(u8 **) (*(u8 **) data_ov021_0215a760 + 0x14) + 0xc), 0, 0x100);
    puVar2  = (u16 *) 0x04000304;
    uVar1   = *puVar2;
    *puVar2 = uVar1 & ~0x8000;
    func_020058f0((u32) (uVar1 & ~0x8000), (u32) puVar2);
}
