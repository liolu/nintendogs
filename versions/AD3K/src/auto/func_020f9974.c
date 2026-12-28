/* compiler: 1.2/base */
/* compiler: 1.2/base -pragma "optimization_level 2" */
/* func_020e4000 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_00001d0c[];
extern u8 data_021487a0[];
extern u8 data_021487b0[];
extern u8 data_021487c0[];
extern u8 data_021487dc[];
extern u8 data_021487ec[];
extern u8 data_02135560[];
extern u8 data_0213556c[];
extern u8 data_02135564[];
extern u8 data_02135568[];
extern u8 data_0215c638[];
extern u8 data_02135578[];
extern u8 data_02135570[];
extern u8 data_0215ec98[];
extern u8 data_02148838[];
extern u8 data_02148804[];
extern u8 data_0214881c[];
extern u8 data_02148834[];

extern s32 func_01ffd77c(s32 a);
extern u8 *func_0202324c(void);
extern void func_02111298(s32 a);
extern u32 func_021111c0(s32 a, u8 *b);
extern void func_021155b4(s32 a, u32 b);
extern void func_021155e8(s32 a, u32 b);
extern void func_021153f4(s32 a, u32 b);
extern void func_02115398(s32 a, u32 b);
extern void func_02102b20(void);
extern void func_021026c0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_021020ac(u32 a, u32 b);
extern u32 func_02091ae0(u32 a, u32 b, u32 c);
extern void func_02101f44(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020fd388(s32 a, u8 *b);
extern void func_02114cec(u32 a, u32 b, u32 c);
extern void func_020fd7e4(u32 a, u32 b, u32 c, u32 d, u32 e);

void func_020f9974(u8 *param_1) {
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

    func_01ffd77c((s16) * (s32 *) (param_1 + (u32) data_00001d0c + 4));
    b                           = func_0202324c();
    arr[0]                      = b + 2000;
    arr[1]                      = b + 0x7d8;
    arr[2]                      = b + 2016;
    *(u32 *) (param_1 + 8)      = 0;
    *(u32 *) (param_1 + 0)      = 0;
    *(u32 *) (param_1 + 4)      = *(u32 *) (param_1 + 0);
    *(s32 *) (param_1 + 0x1d0c) = -2;
    func_02111298(65);
    c4  = func_021111c0(65, data_021487a0);
    c10 = func_021111c0(65, data_021487b0);
    c11 = func_021111c0(65, data_021487c0);
    sp4 = func_021111c0(65, data_021487dc);
    t   = func_021111c0(65, data_021487ec);
    func_021155b4(2, c4);
    func_021155e8(2, c10);
    func_021153f4(2, c11);
    func_02115398(2, t);
    func_02102b20();

    i    = 0;
    r8   = data_02135560;
    r7   = data_0213556c;
    r6   = data_02135564;
    r5   = data_02135568;
    sp24 = 0;
    sp1c = 0;
    sp20 = 0;
    sp0c = 0;
    sp10 = 0;
    sp14 = 0;
    sp18 = 0;
    do {
        func_021026c0(sp0c, c11, c10, *r8, sp0c);
        func_021026c0(sp10, c11, c10, *r7, sp10);
        func_021020ac(sp14, *r8);
        func_021020ac(sp18, *r7);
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
        ret = func_02091ae0(*(u32 *) (*(u8 **) data_0215c638 + 4), selv, sp1c);
        func_02101f44(sp20, sp4, *r8, *r6, ret);
        if (*(s16 *) ptrA == 5 && *(s16 *) (ptrA + 4) > 1) {
            func_020fd388(*(s16 *) (ptrA + 4), buf);
            func_02101f44(sp24, sp4, *r7, *r5, (u32) buf);
        }
        r8++;
        r7++;
        r6++;
        r5++;
        i++;
    } while (i < 3);

    r10  = data_02135578;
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
                func_02114cec(2, r10[j], 1);
            } else {
                func_02114cec(2, r10[j], r4p);
            }
            j++;
        } while (j < 3);
        r9p = data_02135570 + (u32) sp8 * 2;
        j   = sp2c;
        do {
            if (*(s16 *) ptrB != -1 && *(s16 *) ptrB == 5 && *(s16 *) (ptrB + 4) > 1) {
                func_02114cec(2, r9p[0], 1);
            } else {
                func_02114cec(2, r9p[0], r11p);
            }
            r9p++;
            j++;
        } while (j < 2);
        r10 += 3;
        sp8++;
    } while (sp8 < 3);
    *(u32 *) (*(u8 **) data_0215ec98 + 0xc000 + 0x844) = 3;
    *(u32 *) (*(u8 **) data_0215ec98 + 0xc000 + 0x848) = 0;
    func_020fd7e4(65, (u32) data_02148804, (u32) data_0214881c, (u32) data_02148834, (u32) data_02148838);
}
