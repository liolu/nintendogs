/* compiler: 1.2/base -pragma "optimization_level 2" */
/* func_020e6c24 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_00001d08[];
extern u8 data_02146470[];
extern u8 data_02146480[];
extern u8 data_02146490[];
extern u8 data_021464ac[];
extern u8 data_021464bc[];
extern u8 data_021331f0[];
extern u8 data_021331fc[];
extern u8 data_021331f4[];
extern u8 data_021331f8[];
extern u8 data_02133208[];
extern u8 data_02133200[];
extern u8 data_021464d4[];
extern u8 data_021464ec[];
extern u8 data_02146504[];
extern u8 data_02146508[];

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

extern u8 data_02158e90[];
extern u8 data_0215bca8[];

extern s32 func_01ffdb08(s32 a);
extern u8 *func_0202817c(void);
extern void func_0210ea8c(s32 a);
extern u32 func_0210e9b4(s32 a, u8 *b);
extern void func_02112f60(s32 a, u32 b);
extern void func_02112f94(s32 a, u32 b);
extern void func_02112da0(s32 a, u32 b);
extern void func_02112d44(s32 a, u32 b);
extern void func_02101d3c(void);
extern void func_021018dc(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_021012c8(u32 a, u32 b);
extern u32 func_02090a64(u32 a, u32 b, u32 c);
extern void func_02101160(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020fc36c(s32 a, u8 *b);
extern void func_02112668(u32 a, u32 b, u32 c);
extern void func_020fc7c8(u32 a, u32 b, u32 c, u32 d, u32 e);

void func_020f8928(Obj *param_1) {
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
    b                 = func_0202817c();
    arr[0]            = b + 2000;
    arr[1]            = b + 0x7d8;
    arr[2]            = b + 2016;
    param_1->unk_08   = 0;
    param_1->unk_00   = 0;
    param_1->unk_04   = param_1->unk_00;
    param_1->unk_1d08 = -2;
    func_0210ea8c(65);
    c4  = func_0210e9b4(65, data_02146470);
    c10 = func_0210e9b4(65, data_02146480);
    c11 = func_0210e9b4(65, data_02146490);
    sp4 = func_0210e9b4(65, data_021464ac);
    t   = func_0210e9b4(65, data_021464bc);
    func_02112f60(2, c4);
    func_02112f94(2, c10);
    func_02112da0(2, c11);
    func_02112d44(2, t);
    func_02101d3c();

    i    = 0;
    r8   = data_021331f0;
    r7   = data_021331fc;
    r6   = data_021331f4;
    r5   = data_021331f8;
    sp24 = 0;
    sp1c = 0;
    sp20 = 0;
    sp0c = 0;
    sp10 = 0;
    sp14 = 0;
    sp18 = 0;
    do {
        func_021018dc(sp0c, c11, c10, *r8, sp0c);
        func_021018dc(sp10, c11, c10, *r7, sp10);
        func_021012c8(sp14, *r8);
        func_021012c8(sp18, *r7);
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
        ret = func_02090a64(*(u32 *) (*(u8 **) data_02158e90 + 4), selv, sp1c);
        func_02101160(sp20, sp4, *r8, *r6, ret);
        if (*(s16 *) (u8 *) ptrA == 5 && ptrA->unk_04 > 1) {
            func_020fc36c(ptrA->unk_04, buf);
            func_02101160(sp24, sp4, *r7, *r5, (u32) buf);
        }
        r8++;
        r7++;
        r6++;
        r5++;
        i++;
    } while (i < 3);

    r10  = data_02133208;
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
                func_02112668(2, r10[j], 1);
            } else {
                func_02112668(2, r10[j], r4p);
            }
            j++;
        } while (j < 3);
        r9p = data_02133200 + (u32) sp8 * 2;
        j   = sp2c;
        do {
            if (*(s16 *) (u8 *) ptrB != -1 && *(s16 *) (u8 *) ptrB == 5 && ptrB->unk_04 > 1) {
                func_02112668(2, r9p[0], 1);
            } else {
                func_02112668(2, r9p[0], r11p);
            }
            r9p++;
            j++;
        } while (j < 2);
        r10 += 3;
        sp8++;
    } while (sp8 < 3);
    *(u32 *) (*(u8 **) data_0215bca8 + 0xc000 + 0x838) = 3;
    *(u32 *) (*(u8 **) data_0215bca8 + 0xc000 + 0x83c) = 0;
    func_020fc7c8(65, (u32) data_021464d4, (u32) data_021464ec, (u32) data_02146504, (u32) data_02146508);
}
