/* compiler: 1.2/base */
/* func_020aa5f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    s16 unk_08;
    u16 unk_0a;
    u16 unk_0c;
    u8 unk_0e[0x2];
    s32 unk_10;
} Obj;
extern u8 data_021554b0[];
extern u8 data_021554bc[];
extern u8 *func_02003844(u8 *p, s32 a);
extern void func_02005da4(u16 *a);
extern void func_02108bec(u16 *a);
extern u8 *func_020055c8(u8 *p, u16 *q);
extern void func_02005478(u8 *p, s32 a, s32 b);
extern void func_02005598(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_02005568(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_02005540(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern void func_020054a0(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02108b88(u8 *p);
extern void func_02005468(u8 *p, s32 a);
extern void func_02005460(u8 *p, s32 a);
extern void func_02005470(u8 *p, s32 a);

void func_020cd2d8(u8 *param_1) {
    u16 buf[20];
    Obj *puVar3;
    u8 *puVar5;
    u16 uVar1;
    u16 *puVar4;

    puVar3                 = (Obj *) func_02003844(param_1, 20);
    *(u32 *) (u8 *) puVar3 = 0;
    puVar3->unk_04         = 0;
    puVar3->unk_06         = 0;
    puVar3->unk_08         = -1;
    puVar3->unk_0a         = 0;
    puVar3->unk_0c         = 0;
    puVar3->unk_10         = 3;
    if (**(u16 **) data_021554b0 == 0xc002) {
        puVar3->unk_10 = 0x13;
    }
    func_02005da4(buf);
    puVar4 = *(u16 **) data_021554b0;
    buf[1] = 0x11;
    buf[3] = 1;
    buf[5] = 1;
    buf[4] = 0;
    if (*puVar4 == 9 || *puVar4 == 12) {
        buf[2] = 0x16;
    } else {
        buf[2] = 0x14;
    }
    buf[6] = 0;
    if ((*puVar4 & 0x4000) != 0) {
        buf[2] = 0x18;
        buf[6] = 3;
    }
    if ((*puVar4 & 0x4000) == 0) {
        func_02108bec(buf);
    }
    buf[11] = 3;
    buf[12] = 0x10;
    uVar1   = *(u16 *) *(u8 **) data_021554b0;
    if ((uVar1 & 0x4000) == 0) {
        if (uVar1 == 9 || uVar1 == 12) {
            buf[7]  = 8;
            buf[8]  = 0x60;
            buf[14] = 4;
            buf[15] = 0x100;
        } else {
            buf[7]  = 4;
            buf[8]  = 0x60;
            buf[14] = 0x180;
            buf[15] = 8;
        }
    } else {
        buf[7]  = 0x20;
        buf[8]  = 0x40;
        buf[14] = 0x180;
        buf[19] = 0xc;
    }
    puVar5 = func_020055c8(param_1, buf);
    func_02005478(puVar5, 1, 1);
    func_02005598(puVar5 + 44, 2, 0, 0, 1, 5, 1, 0);
    if (*(u16 *) *(u8 **) data_021554b0 == 9 || *(u16 *) *(u8 **) data_021554b0 == 12) {
        func_02005568(puVar5 + 120, 1, 0, 3, 0, 8, 2, 0);
        func_02005540(puVar5 + 120, 2, 0, 3, 0, 12, 2);
    } else {
        func_02005540(puVar5 + 120, 2, 0, 0, 0, 2, 1);
        func_020054a0(puVar5 + 120, 0, 0, 1, 0, 0);
    }
    if ((*(u16 *) *(u8 **) data_021554b0 & 0x4000) == 0) {
        func_02108b88(puVar5);
    }
    func_02005468(puVar5, 0x10);
    func_02005460(puVar5, 0x00200010);
    if ((*(u16 *) *(u8 **) data_021554b0 & 0x8000) != 0 && (*(u16 *) *(u8 **) data_021554b0 & 0x4000) != 0) {
        func_02005470(puVar5, 0x20);
    }
    *(u8 **) data_021554bc = (u8 *) puVar3;
    *(u8 **) (u8 *) puVar3 = puVar5;
    if ((*(u16 *) *(u8 **) data_021554b0 & 0x4000) != 0) {
        puVar3->unk_04 = (u16) (puVar3->unk_04 | 1);
    } else {
        puVar3->unk_04 = (u16) (puVar3->unk_04 & ~1);
    }
}
