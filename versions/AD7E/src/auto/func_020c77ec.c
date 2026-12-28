/* compiler: 1.2/base */
/* func_0209594c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
extern u8 data_0215b87c[];
extern u8 data_0215b888[];
extern u8 *func_02003928(u8 *p, s32 a);
extern void func_02005e88(u16 *a);
extern void func_020c03ac(u16 *a);
extern u8 *func_020056ac(u8 *p, u16 *q);
extern void func_0200555c(u8 *p, s32 a, s32 b);
extern void func_0200567c(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_0200564c(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_02005624(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern void func_02005584(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020c0348(u8 *p);
extern void func_0200554c(u8 *p, s32 a);
extern void func_02005544(u8 *p, s32 a);
extern void func_02005554(u8 *p, s32 a);

void func_020c77ec(u8 *param_1) {
    u16 buf[20];
    Obj *puVar3;
    u8 *puVar5;
    u16 uVar1;
    u16 *puVar4;

    puVar3                 = (Obj *) func_02003928(param_1, 20);
    *(u32 *) (u8 *) puVar3 = 0;
    puVar3->unk_04         = 0;
    puVar3->unk_06         = 0;
    puVar3->unk_08         = -1;
    puVar3->unk_0a         = 0;
    puVar3->unk_0c         = 0;
    puVar3->unk_10         = 3;
    if (**(u16 **) data_0215b87c == 0xc002) {
        puVar3->unk_10 = 0x13;
    }
    func_02005e88(buf);
    puVar4 = *(u16 **) data_0215b87c;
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
        func_020c03ac(buf);
    }
    buf[11] = 3;
    buf[12] = 0x10;
    uVar1   = *(u16 *) *(u8 **) data_0215b87c;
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
    puVar5 = func_020056ac(param_1, buf);
    func_0200555c(puVar5, 1, 1);
    func_0200567c(puVar5 + 44, 2, 0, 0, 1, 5, 1, 0);
    if (*(u16 *) *(u8 **) data_0215b87c == 9 || *(u16 *) *(u8 **) data_0215b87c == 12) {
        func_0200564c(puVar5 + 120, 1, 0, 3, 0, 8, 2, 0);
        func_02005624(puVar5 + 120, 2, 0, 3, 0, 12, 2);
    } else {
        func_02005624(puVar5 + 120, 2, 0, 0, 0, 2, 1);
        func_02005584(puVar5 + 120, 0, 0, 1, 0, 0);
    }
    if ((*(u16 *) *(u8 **) data_0215b87c & 0x4000) == 0) {
        func_020c0348(puVar5);
    }
    func_0200554c(puVar5, 0x10);
    func_02005544(puVar5, 0x00200010);
    if ((*(u16 *) *(u8 **) data_0215b87c & 0x8000) != 0 && (*(u16 *) *(u8 **) data_0215b87c & 0x4000) != 0) {
        func_02005554(puVar5, 0x20);
    }
    *(u8 **) data_0215b888 = (u8 *) puVar3;
    *(u8 **) (u8 *) puVar3 = puVar5;
    if ((*(u16 *) *(u8 **) data_0215b87c & 0x4000) != 0) {
        puVar3->unk_04 = (u16) (puVar3->unk_04 | 1);
    } else {
        puVar3->unk_04 = (u16) (puVar3->unk_04 & ~1);
    }
}
