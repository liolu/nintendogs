/* compiler: 1.2/base */
/* func_ov012_0215c268 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_ov012_02158740;
extern u8 data_ov012_02158720[];
extern s32 func_02002e50(void);
extern u8 *func_02002e48(s32 a);
extern void func_020068b4(u8 *a, u16 *b);
extern void func_020068b0(u8 *a, s32 b);
extern void func_02006890(void);
extern void func_020067c8(void);
extern void func_02006724(void);
extern void func_ov012_02158718(void);
extern void func_020066f0(s32 a, void *b);
extern u8 *func_ov012_02158628(u8 *a);
extern void func_ov012_021584dc(u8 *a, s32 b);
extern void func_0208e55c(u8 *a, s32 b);
extern void func_020042d8(u8 *a);
extern u8 *func_ov012_02158448(u8 *a);
extern void func_02096870(void);
extern void func_020e5778(void);
extern void func_020e5654(s32 a, s32 b, s32 c);
extern void func_020e4b38(s32 a, s32 b);
extern void func_020e4cd8(void);
extern void func_020e4c40(void);
extern void func_020e57b4(void);
extern void func_020058f0(void);

void func_ov012_02158248(void) {
    s32 iVar1;
    u8 *piVar2;
    u8 *puVar3;
    u8 *puVar4;
    u16 local_10[2];

    iVar1       = func_02002e50();
    piVar2      = func_02002e48(iVar1);
    local_10[0] = 255;
    local_10[1] = 0;
    func_020068b4(piVar2, local_10);
    func_020068b0(piVar2, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020066f0(3, func_ov012_02158718);
    puVar3 = func_ov012_02158628(piVar2);
    func_ov012_021584dc(piVar2, 2);
    if (*(s32 *) (data_ov012_02158740 + 8) == 0) {
        func_0208e55c(piVar2, 7);
    }
    func_020042d8(puVar3);
    puVar4                       = func_ov012_02158448(piVar2);
    *(u8 **) data_ov012_02158740 = puVar4;
    func_02096870();
    switch (*(s32 *) (data_ov012_02158740 + 8)) {
        case 0:
            func_020e5778();
            break;
        case 1:
            func_020e5654(7, 1, 0);
            break;
        case 2:
            func_020e4b38(0, -1);
            break;
        case 3:
            func_020e4cd8();
            break;
        case 4:
            func_020e4c40();
            break;
        case 5:
            func_020e5654(7, 1, (s32) data_ov012_02158720);
            break;
        case 6:
            func_020e57b4();
    }
    func_020058f0();
    switch (*(s32 *) (data_ov012_02158740 + 8)) {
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
