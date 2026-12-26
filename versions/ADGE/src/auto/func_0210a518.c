/* compiler: 1.2/base -pragma "optimization_level 2" */
/* func_020f88cc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_00001d08[];
extern u8 data_0214b5cc[];
extern u8 data_0214b5dc[];
extern u8 data_0214b5ec[];
extern u8 data_0214b608[];
extern u8 data_0214b618[];
extern u8 data_02131970[];
extern u8 data_0213197c[];
extern u8 data_02131974[];
extern u8 data_02131978[];
extern u8 data_02131988[];
extern u8 data_02131980[];
extern u8 data_0214b630[];
extern u8 data_0214b648[];
extern u8 data_0214b660[];
extern u8 data_0214b664[];

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    s16 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Unk1;

typedef struct {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
    u8 unk_0c[0x1cfc];
    s32 unk_1d08;
} Obj;

extern u8 data_02159e30[];
extern u8 data_02159e70[];

extern s32 func_01ffdb08(s32 a);
extern u8 *func_0202816c(void);
extern void func_020e7f9c(s32 a);
extern u32 func_020e7ec4(s32 a, u8 *b);
extern void func_020ec2f4(s32 a, u32 b);
extern void func_020ec328(s32 a, u32 b);
extern void func_020ec134(s32 a, u32 b);
extern void func_020ec0d8(s32 a, u32 b);
extern void func_020db55c(void);
extern void func_020db0fc(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020daae8(u32 a, u32 b);
extern u32 func_020cbbe8(u32 a, u32 b, u32 c);
extern void func_020da98c(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020d5de4(s32 a, u8 *b);
extern void func_020eb9fc(u32 a, u32 b, u32 c);
extern void func_020d6240(u32 a, u32 b, u32 c, u32 d, u32 e);

void func_0210a518(Obj *param_1) {
    u8 *r10;
    s32 i;
    u8 *r9p;
    u32 selv;
    u8 *arr[3];
    Unk2 *ptrB;
    s32 j;
    u8 *r8, *r7, *r6, *r5;
    u8 *b;
    u32 sp4;
    s32 sp8;
    u32 sp0c, sp10, sp14, sp18, sp1c, sp20, sp24, sp28, sp2c;
    u32 r4p, r11p;
    Unk1 *ptrA;
    u32 c10, c11, c4, t;
    u32 ret;
    u8 buf[12];

    func_01ffdb08((s16) * (s32 *) ((u8 *) param_1 + (u32) data_00001d08 + 4));
    b                 = func_0202816c();
    arr[0]            = b + 2000;
    arr[1]            = b + 0x7d8;
    arr[2]            = b + 2016;
    param_1->unk_08   = 0;
    param_1->unk_00   = 0;
    param_1->unk_04   = param_1->unk_00;
    param_1->unk_1d08 = -2;
    func_020e7f9c(65);
    c4  = func_020e7ec4(65, data_0214b5cc);
    c10 = func_020e7ec4(65, data_0214b5dc);
    c11 = func_020e7ec4(65, data_0214b5ec);
    sp4 = func_020e7ec4(65, data_0214b608);
    t   = func_020e7ec4(65, data_0214b618);
    func_020ec2f4(2, c4);
    func_020ec328(2, c10);
    func_020ec134(2, c11);
    func_020ec0d8(2, t);
    func_020db55c();

    i    = 0;
    r8   = data_02131970;
    r7   = data_0213197c;
    r6   = data_02131974;
    r5   = data_02131978;
    sp24 = 0;
    sp1c = 0;
    sp20 = 0;
    sp0c = 0;
    sp10 = 0;
    sp14 = 0;
    sp18 = 0;
    do {
        func_020db0fc(sp0c, c11, c10, *r8, sp0c);
        func_020db0fc(sp10, c11, c10, *r7, sp10);
        func_020daae8(sp14, *r8);
        func_020daae8(sp18, *r7);
        ptrA = (Unk1 *) (arr[i]);
        selv = 0x586;
        switch (*(s16 *) (u8 *) ptrA) {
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
        ret = func_020cbbe8(*(u32 *) (*(u8 **) data_02159e30 + 4), selv, sp1c);
        func_020da98c(sp20, sp4, *r8, *r6, ret);
        if (*(s16 *) (u8 *) ptrA == 5 && ptrA->unk_04 > 1) {
            func_020d5de4(ptrA->unk_04, buf);
            func_020da98c(sp24, sp4, *r7, *r5, (u32) buf);
        }
        r8++;
        r7++;
        r6++;
        r5++;
        i++;
    } while (i < 3);

    r10  = data_02131988;
    sp8  = 0;
    r4p  = 0;
    r11p = 0;
    sp2c = 0;
    sp28 = 0;
    do {
        ptrB = (Unk2 *) (arr[sp8]);
        j    = sp28;
        do {
            if (*(s16 *) (u8 *) ptrB != -1 && j + 1 == ptrB->unk_02) {
                func_020eb9fc(2, r10[j], 1);
            } else {
                func_020eb9fc(2, r10[j], r4p);
            }
            j++;
        } while (j < 3);
        r9p = data_02131980 + (u32) sp8 * 2;
        j   = sp2c;
        do {
            if (*(s16 *) (u8 *) ptrB != -1 && *(s16 *) (u8 *) ptrB == 5 && ptrB->unk_04 > 1) {
                func_020eb9fc(2, r9p[0], 1);
            } else {
                func_020eb9fc(2, r9p[0], r11p);
            }
            r9p++;
            j++;
        } while (j < 2);
        r10 += 3;
        sp8++;
    } while (sp8 < 3);
    *(u32 *) (*(u8 **) data_02159e70 + 0xc000 + 0x838) = 3;
    *(u32 *) (*(u8 **) data_02159e70 + 0xc000 + 0x83c) = 0;
    func_020d6240(65, (u32) data_0214b630, (u32) data_0214b648, (u32) data_0214b660, (u32) data_0214b664);
}
