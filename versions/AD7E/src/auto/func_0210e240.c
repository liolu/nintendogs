/* compiler: 1.2/base -pragma "optimization_level 2" */
/* func_020f88cc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_00001d0c[];
extern u8 data_0214c28c[];
extern u8 data_0214c29c[];
extern u8 data_0214c2ac[];
extern u8 data_0214c2c8[];
extern u8 data_0214c2d8[];
extern u8 data_02131024[];
extern u8 data_02131030[];
extern u8 data_02131028[];
extern u8 data_0213102c[];
extern u8 data_0215b830[];
extern u8 data_0213103c[];
extern u8 data_02131034[];
extern u8 data_0215b8b4[];
extern u8 data_0214c324[];
extern u8 data_0214c2f0[];
extern u8 data_0214c308[];
extern u8 data_0214c320[];

extern s32 func_01ffdb08(s32 a);
extern u8 *func_020281ec(void);
extern void func_020eba8c(s32 a);
extern u32 func_020eb9b4(s32 a, u8 *b);
extern void func_020eff04(s32 a, u32 b);
extern void func_020eff38(s32 a, u32 b);
extern void func_020efd44(s32 a, u32 b);
extern void func_020efce8(s32 a, u32 b);
extern void func_020de7a0(void);
extern void func_020de340(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020ddd2c(u32 a, u32 b);
extern u32 func_020b7794(u32 a, u32 b, u32 c);
extern void func_020ddbc4(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020d8df0(s32 a, u8 *b);
extern void func_020ef63c(u32 a, u32 b, u32 c);
extern void func_020d924c(u32 a, u32 b, u32 c, u32 d, u32 e);

void func_0210e240(u8 *param_1) {
    u8 *r10;
    s32 i;
    u8 *r9p;
    u32 selv;
    u8 *arr[3];
    u8 *ptrB;
    s32 j;
    u8 *r8, *r7, *r6, *r5;
    u8 *b;
    u32 sp4;
    s32 sp8;
    u32 sp0c, sp10, sp14, sp18, sp1c, sp20, sp24, sp28, sp2c;
    u32 r4p, r11p;
    u8 *ptrA;
    u32 c10, c11, c4, t;
    u32 ret;
    u8 buf[12];

    func_01ffdb08((s16) * (s32 *) (param_1 + (u32) data_00001d0c + 4));
    b                           = func_020281ec();
    arr[0]                      = b + 2000;
    arr[1]                      = b + 0x7d8;
    arr[2]                      = b + 2016;
    *(u32 *) (param_1 + 8)      = 0;
    *(u32 *) (param_1 + 0)      = 0;
    *(u32 *) (param_1 + 4)      = *(u32 *) (param_1 + 0);
    *(s32 *) (param_1 + 0x1d0c) = -2;
    func_020eba8c(65);
    c4  = func_020eb9b4(65, data_0214c28c);
    c10 = func_020eb9b4(65, data_0214c29c);
    c11 = func_020eb9b4(65, data_0214c2ac);
    sp4 = func_020eb9b4(65, data_0214c2c8);
    t   = func_020eb9b4(65, data_0214c2d8);
    func_020eff04(2, c4);
    func_020eff38(2, c10);
    func_020efd44(2, c11);
    func_020efce8(2, t);
    func_020de7a0();

    i    = 0;
    r8   = data_02131024;
    r7   = data_02131030;
    r6   = data_02131028;
    r5   = data_0213102c;
    sp24 = 0;
    sp1c = 0;
    sp20 = 0;
    sp0c = 0;
    sp10 = 0;
    sp14 = 0;
    sp18 = 0;
    do {
        func_020de340(sp0c, c11, c10, *r8, sp0c);
        func_020de340(sp10, c11, c10, *r7, sp10);
        func_020ddd2c(sp14, *r8);
        func_020ddd2c(sp18, *r7);
        ptrA = arr[i];
        selv = 0x586;
        switch (*(s16 *) ptrA) {
            case 1:
                selv = 0x57b;
                break;
            case 2:
                selv = 0x57c;
                break;
            case 3:
                selv = 0x57d;
                break;
            case 4:
                selv = 0x57e;
                break;
            case 5:
                selv = 0x57f;
                break;
        }
        ret = func_020b7794(*(u32 *) (*(u8 **) data_0215b830 + 4), selv, sp1c);
        func_020ddbc4(sp20, sp4, *r8, *r6, ret);
        if (*(s16 *) ptrA == 5 && *(s16 *) (ptrA + 4) > 1) {
            func_020d8df0(*(s16 *) (ptrA + 4), buf);
            func_020ddbc4(sp24, sp4, *r7, *r5, (u32) buf);
        }
        r8++;
        r7++;
        r6++;
        r5++;
        i++;
    } while (i < 3);

    r10  = data_0213103c;
    sp8  = 0;
    r4p  = 0;
    r11p = 0;
    sp2c = 0;
    sp28 = 0;
    do {
        ptrB = arr[sp8];
        j    = sp28;
        do {
            if (*(s16 *) ptrB != -1 && j + 1 == *(s16 *) (ptrB + 2)) {
                func_020ef63c(2, r10[j], 1);
            } else {
                func_020ef63c(2, r10[j], r4p);
            }
            j++;
        } while (j < 3);
        r9p = data_02131034 + (u32) sp8 * 2;
        j   = sp2c;
        do {
            if (*(s16 *) ptrB != -1 && *(s16 *) ptrB == 5 && *(s16 *) (ptrB + 4) > 1) {
                func_020ef63c(2, r9p[0], 1);
            } else {
                func_020ef63c(2, r9p[0], r11p);
            }
            r9p++;
            j++;
        } while (j < 2);
        r10 += 3;
        sp8++;
    } while (sp8 < 3);
    *(u32 *) (*(u8 **) data_0215b8b4 + 0xc000 + 0x83c) = 3;
    *(u32 *) (*(u8 **) data_0215b8b4 + 0xc000 + 0x840) = 0;
    func_020d924c(65, (u32) data_0214c2f0, (u32) data_0214c308, (u32) data_0214c320, (u32) data_0214c324);
}
