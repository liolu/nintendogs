/* compiler: 1.2/base -pragma "optimization_level 2" */
/* func_020f88cc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_00001d08[];
extern u8 data_0214902c[];
extern u8 data_0214903c[];
extern u8 data_0214904c[];
extern u8 data_02149068[];
extern u8 data_02149078[];
extern u8 data_02132730[];
extern u8 data_0213273c[];
extern u8 data_02132734[];
extern u8 data_02132738[];
extern u8 data_021569e4[];
extern u8 data_02132748[];
extern u8 data_02132740[];
extern u8 data_021554e8[];
extern u8 data_021490c4[];
extern u8 data_02149090[];
extern u8 data_021490a8[];
extern u8 data_021490c0[];

extern s32 func_01ffda04(s32 a);
extern u8 *func_02031abc(void);
extern void func_020ef708(s32 a);
extern u32 func_020ef630(s32 a, u8 *b);
extern void func_020f3964(s32 a, u32 b);
extern void func_020f3998(s32 a, u32 b);
extern void func_020f37a8(s32 a, u32 b);
extern void func_020f374c(s32 a, u32 b);
extern void func_020e38ac(void);
extern void func_020e344c(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020e2e40(u32 a, u32 b);
extern u32 func_0210047c(u32 a, u32 b, u32 c);
extern void func_020e2ce4(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020de2ec(s32 a, u8 *b);
extern void func_020f309c(u32 a, u32 b, u32 c);
extern void func_020de60c(u32 a, u32 b, u32 c, u32 d, u32 e);

void func_0212024c(u8 *param_1) {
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

    func_01ffda04((s16) * (s32 *) (param_1 + (u32) data_00001d08 + 4));
    b                           = func_02031abc();
    arr[0]                      = b + 2000;
    arr[1]                      = b + 0x7d8;
    arr[2]                      = b + 2016;
    *(u32 *) (param_1 + 8)      = 0;
    *(u32 *) (param_1 + 0)      = 0;
    *(u32 *) (param_1 + 4)      = *(u32 *) (param_1 + 0);
    *(s32 *) (param_1 + 0x1d08) = -2;
    func_020ef708(65);
    c4  = func_020ef630(65, data_0214902c);
    c10 = func_020ef630(65, data_0214903c);
    c11 = func_020ef630(65, data_0214904c);
    sp4 = func_020ef630(65, data_02149068);
    t   = func_020ef630(65, data_02149078);
    func_020f3964(2, c4);
    func_020f3998(2, c10);
    func_020f37a8(2, c11);
    func_020f374c(2, t);
    func_020e38ac();

    i    = 0;
    r8   = data_02132730;
    r7   = data_0213273c;
    r6   = data_02132734;
    r5   = data_02132738;
    sp24 = 0;
    sp1c = 0;
    sp20 = 0;
    sp0c = 0;
    sp10 = 0;
    sp14 = 0;
    sp18 = 0;
    do {
        func_020e344c(sp0c, c11, c10, *r8, sp0c);
        func_020e344c(sp10, c11, c10, *r7, sp10);
        func_020e2e40(sp14, *r8);
        func_020e2e40(sp18, *r7);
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
        ret = func_0210047c(*(u32 *) (*(u8 **) data_021569e4 + 4), selv, sp1c);
        func_020e2ce4(sp20, sp4, *r8, *r6, ret);
        if (*(s16 *) ptrA == 5 && *(s16 *) (ptrA + 4) > 1) {
            func_020de2ec(*(s16 *) (ptrA + 4), buf);
            func_020e2ce4(sp24, sp4, *r7, *r5, (u32) buf);
        }
        r8++;
        r7++;
        r6++;
        r5++;
        i++;
    } while (i < 3);

    r10  = data_02132748;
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
                func_020f309c(2, r10[j], 1);
            } else {
                func_020f309c(2, r10[j], r4p);
            }
            j++;
        } while (j < 3);
        r9p = data_02132740 + (u32) sp8 * 2;
        j   = sp2c;
        do {
            if (*(s16 *) ptrB != -1 && *(s16 *) ptrB == 5 && *(s16 *) (ptrB + 4) > 1) {
                func_020f309c(2, r9p[0], 1);
            } else {
                func_020f309c(2, r9p[0], r11p);
            }
            r9p++;
            j++;
        } while (j < 2);
        r10 += 3;
        sp8++;
    } while (sp8 < 3);
    *(u32 *) (*(u8 **) data_021554e8 + 0xc000 + 0x838) = 3;
    *(u32 *) (*(u8 **) data_021554e8 + 0xc000 + 0x83c) = 0;
    func_020de60c(65, (u32) data_02149090, (u32) data_021490a8, (u32) data_021490c0, (u32) data_021490c4);
}
