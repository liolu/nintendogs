/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020f88cc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_00000978[];
extern u8 data_02146cec[];
extern u8 data_02146cfc[];
extern u8 data_02146d0c[];
extern u8 data_02146d28[];
extern u8 data_02146d38[];
extern u8 data_0212fea0[];
extern u8 data_0212feac[];
extern u8 data_0212fea4[];
extern u8 data_0212fea8[];
extern u8 data_02154c3c[];
extern u8 data_0212feb8[];
extern u8 data_0212feb0[];
extern u8 data_02153740[];
extern u8 data_02146d84[];
extern u8 data_02146d50[];
extern u8 data_02146d68[];
extern u8 data_02146d80[];

extern s32 func_01ffda04(s32 a);
extern u8 *func_02028144(void);
extern void func_020b50fc(s32 a);
extern u32 func_020b5024(s32 a, u8 *b);
extern void func_020b93d4(s32 a, u32 b);
extern void func_020b9408(s32 a, u32 b);
extern void func_020b9218(s32 a, u32 b);
extern void func_020b91bc(s32 a, u32 b);
extern void func_020a8ec4(void);
extern void func_020a8a64(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020a8458(u32 a, u32 b);
extern u32 func_020c6534(u32 a, u32 b, u32 c);
extern void func_020a82fc(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020a3928(s32 a, u8 *b);
extern void func_020b8b0c(u32 a, u32 b, u32 c);
extern void func_020a3c40(u32 a, u32 b, u32 c, u32 d, u32 e);

extern void func_020af728(s32 a);
void func_020e6424(u8 *param_1) {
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

    func_01ffda04((s16) * (s32 *) (param_1 + (u32) data_00000978 + 4));
    b                          = func_02028144();
    arr[0]                     = b + 2000;
    arr[1]                     = b + 0x7d8;
    arr[2]                     = b + 2016;
    *(u32 *) (param_1 + 8)     = 0;
    *(u32 *) (param_1 + 0)     = 0;
    *(u32 *) (param_1 + 4)     = *(u32 *) (param_1 + 0);
    *(s32 *) (param_1 + 0x978) = -2;
    func_020b50fc(65);
    c4  = func_020b5024(65, data_02146cec);
    c10 = func_020b5024(65, data_02146cfc);
    c11 = func_020b5024(65, data_02146d0c);
    sp4 = func_020b5024(65, data_02146d28);
    t   = func_020b5024(65, data_02146d38);
    func_020b93d4(2, c4);
    func_020b9408(2, c10);
    func_020b9218(2, c11);
    func_020b91bc(2, t);
    func_020a8ec4();

    i    = 0;
    r8   = data_0212fea0;
    r7   = data_0212feac;
    r6   = data_0212fea4;
    r5   = data_0212fea8;
    sp24 = 0;
    sp1c = 0;
    sp20 = 0;
    sp0c = 0;
    sp10 = 0;
    sp14 = 0;
    sp18 = 0;
    do {
        func_020a8a64(sp0c, c11, c10, *r8, sp0c);
        func_020a8a64(sp10, c11, c10, *r7, sp10);
        func_020a8458(sp14, *r8);
        func_020a8458(sp18, *r7);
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
        ret = func_020c6534(*(u32 *) (*(u8 **) data_02154c3c + 4), selv, sp1c);
        func_020a82fc(sp20, sp4, *r8, *r6, ret);
        if (*(s16 *) ptrA == 5 && *(s16 *) (ptrA + 4) > 1) {
            func_020a3928(*(s16 *) (ptrA + 4), buf);
            func_020a82fc(sp24, sp4, *r7, *r5, (u32) buf);
        }
        r8++;
        r7++;
        r6++;
        r5++;
        i++;
    } while (i < 3);

    r10  = data_0212feb8;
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
                func_020b8b0c(2, r10[j], 1);
            } else {
                func_020b8b0c(2, r10[j], r4p);
            }
            j++;
        } while (j < 3);
        r9p = data_0212feb0 + (u32) sp8 * 2;
        j   = sp2c;
        do {
            if (*(s16 *) ptrB != -1 && *(s16 *) ptrB == 5 && *(s16 *) (ptrB + 4) > 1) {
                func_020b8b0c(2, r9p[0], 1);
            } else {
                func_020b8b0c(2, r9p[0], r11p);
            }
            r9p++;
            j++;
        } while (j < 2);
        r10 += 3;
        sp8++;
    } while (sp8 < 3);
    *(u32 *) (*(u8 **) data_02153740 + 0xb000 + 0x4a8) = 3;
    *(u32 *) (*(u8 **) data_02153740 + 0xb000 + 0x4ac) = 0;
    func_020a3c40(65, (u32) data_02146d50, (u32) data_02146d68, (u32) data_02146d80, (u32) data_02146d84);
    func_020af728(0);
}
