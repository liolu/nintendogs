/* compiler: 1.2/base */
/* func_ov012_0215c268 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_ov011_02158380;
extern u8 data_ov011_02158360[];
extern s32 func_02002dec(void);
extern u8 *func_02002de4(s32 a);
extern void func_02006850(u8 *a, u16 *b);
extern void func_0200684c(u8 *a, s32 b);
extern void func_0200682c(void);
extern void func_02006764(void);
extern void func_020066c0(void);
extern void func_ov011_02158348(void);
extern void func_0200668c(s32 a, void *b);
extern u8 *func_ov011_02158258(u8 *a);
extern void func_ov011_02158110(u8 *a, s32 b);
extern void func_020c67ac(u8 *a, s32 b);
extern void func_02004274(u8 *a);
extern u8 *func_ov011_0215807c(u8 *a);
extern void func_020cec68(void);
extern void func_020af6b0(void);
extern void func_020af594(s32 a, s32 b, s32 c);
extern void func_020aea70(s32 a, s32 b);
extern void func_020aec10(void);
extern void func_020aeb78(void);
extern void func_020af6ec(void);
extern void func_0200588c(void);

void func_ov011_02157e7c(void) {
    s32 iVar1;
    u8 *piVar2;
    u8 *puVar3;
    u8 *puVar4;
    u16 local_10[2];

    iVar1       = func_02002dec();
    piVar2      = func_02002de4(iVar1);
    local_10[0] = 255;
    local_10[1] = 0;
    func_02006850(piVar2, local_10);
    func_0200684c(piVar2, 4);
    func_0200668c(0, func_0200682c);
    func_0200668c(1, func_02006764);
    func_0200668c(2, func_020066c0);
    func_0200668c(3, func_ov011_02158348);
    puVar3 = func_ov011_02158258(piVar2);
    func_ov011_02158110(piVar2, 2);
    if (*(s32 *) (data_ov011_02158380 + 8) == 0) {
        func_020c67ac(piVar2, 7);
    }
    func_02004274(puVar3);
    puVar4                       = func_ov011_0215807c(piVar2);
    *(u8 **) data_ov011_02158380 = puVar4;
    func_020cec68();
    switch (*(s32 *) (data_ov011_02158380 + 8)) {
        case 0:
            func_020af6b0();
            break;
        case 1:
            func_020af594(7, 1, 0);
            break;
        case 2:
            func_020aea70(0, -1);
            break;
        case 3:
            func_020aec10();
            break;
        case 4:
            func_020aeb78();
            break;
        case 5:
            func_020af594(7, 1, (s32) data_ov011_02158360);
            break;
        case 6:
            func_020af6ec();
    }
    func_0200588c();
    switch (*(s32 *) (data_ov011_02158380 + 8)) {
        case 0:
        case 1:
        case 2:
            break;
        case 3:
            goto clear;
        case 4:
        clear:
            *(u16 *) 0x04000304 &= ~0x8000;
            return;
        case 5:
        case 6:
            break;
    }
    *(u16 *) 0x04000304 |= 0x8000;
}
