/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_0211f3d0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
typedef struct {
    u16 w[8];
} H8;
#include "ctx.h"

typedef struct {
    u32 w[4];
} T16;

extern s32 func_02090f1c(void);
extern void func_020f7b0c(s32 a);
extern s32 func_020f815c(s32 *a, s32 b, s32 c);
extern s32 func_020f7d00(s32 *a, s32 b, s32 c);
extern s32 func_020f82d4(s32 *a, s32 b, s32 c);
extern void func_020eb2b4(s32 a);
extern u32 func_020eb1dc(s32 a, s32 b);
extern u8 *func_020eb1ac(void);
extern void func_02089250(u32 a, u32 b, u32 c, u32 d);
extern void func_020ef69c(s32 a, s32 b);
extern void func_020ef6c8(s32 a, s32 b);
extern void func_020ef670(s32 a, s32 b);
extern void func_020ef4f8(s32 a, s32 b);
extern void func_020ef4a4(s32 a, s32 b);
extern void func_020d9c9c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020d9bb4(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020d9dd0(s32 a, s32 b, s32 c);
extern void func_020deef0(void);
extern void func_020dea90(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020de480(s32 a, s32 b);
extern void func_020ee830(s32 a, s32 b);
extern void func_020fd5dc(s32 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_02094fe0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern u32 func_020927a8(void);
extern void func_020eee24(s32 a, s32 b, s32 c);
extern void func_020eefe8(s32 a, s32 b, s32 c, s32 d);
extern void func_020e5cc8(void);
extern void func_020e4840(void);
extern void func_020e57f0(s32 a);
extern void data_021481a0(void);
extern u32 data_02148454, data_02148468, data_0214847c, data_02148490;
extern u32 data_021484a4, data_021484d8;
extern u32 data_021484c0;
extern u32 data_02154940[3], data_02132a4c[3], data_02132a58[3], data_02132a64[3];
extern u16 data_02132a70[];
extern T16 data_021481b0;

void func_020fb844(s32 *param_1) {
    s32 t0;
    s32 *puVar13;
    u32 *puVar19;
    s32 uVar10;
    s32 iVar18;
    s32 iVar3, iVar6, iVar7, iVar8, iVar9;
    s32 i;
    s32 *piVar16;
    u8 *piVar5;
    u16 auStack_48[8];
    T16 local_38;
    u32 *r5p;
    u32 u10;
    s32 uVar4;
    s32 ci;
    u32 r7v, r6v;

    t0      = func_02090f1c();
    puVar13 = param_1 + 0x730;
    puVar19 = (u32 *) (data_02132a70 + puVar13[0] * 12);
    if (puVar13[4] != 0) {
        func_020f7b0c(t0);
        puVar13[4] = 0;
    }
    uVar10 = 0;
    if (puVar13[0] == 2) {
        uVar10         = puVar13[1];
        param_1[0x24a] = func_020f815c(param_1 + 0x1a, 70, uVar10);
    } else if (puVar13[0] == 4) {
        uVar10         = 4;
        param_1[0x24a] = func_020f7d00(param_1 + 0x1a, 70, uVar10);
    } else if (puVar13[0] == 3) {
        uVar10         = 3;
        param_1[0x24a] = func_020f7d00(param_1 + 0x1a, 70, uVar10);
    } else {
        switch (puVar13[0]) {
            case 0:
                if (t0 >= 10000) {
                    uVar10 = 7;
                } else if (t0 >= 300) {
                    uVar10 = 3;
                } else {
                    uVar10 = 1;
                }
                break;
            case 1:
                if (t0 >= 10000) {
                    uVar10 = 63;
                } else if (t0 >= 300) {
                    uVar10 = 27;
                } else {
                    uVar10 = 1;
                }
                break;
        }
        param_1[0x24a] = func_020f82d4(param_1 + 0x1a, 70, uVar10);
    }

    switch (puVar13[0]) {
        case 0:
            func_020eb2b4(1);
            func_020eb2b4(2);
            func_020eb2b4(4);
            func_020eb2b4(5);
            func_020eb2b4(7);
            func_020eb2b4(3);
            param_1[0x24d] = 29;
            break;
        case 1:
            func_020eb2b4(1);
            func_020eb2b4(2);
            func_020eb2b4(4);
            func_020eb2b4(5);
            func_020eb2b4(7);
            func_020eb2b4(3);
            param_1[0x24d] = 30;
            break;
        case 2:
            switch (puVar13[1]) {
                case 0:
                    func_020eb2b4(1);
                    break;
                case 1:
                    func_020eb2b4(2);
                    break;
                case 2:
                    func_020eb2b4(3);
                    break;
                case 3:
                    func_020eb2b4(4);
                    break;
                case 4:
                    func_020eb2b4(5);
                    break;
                case 5:
                    func_020eb2b4(6);
                    break;
                case 6:
                    func_020eb2b4(7);
                    break;
            }
            param_1[0x24d] = 31;
            break;
        case 3:
            param_1[0x24d] = 32;
            break;
        case 4:
            i = 0;
            if (i < param_1[0x24a]) {
                piVar16 = param_1 + 0x250;
                do {
                    piVar5 = func_020eb1ac();
                    func_02089250((u32) piVar5, *(u16 *) ((u8 *) param_1 + i * 32 + 106),
                                  (u8) * (s32 *) ((u8 *) param_1 + i * 32 + 132), (u32) piVar16);
                    piVar16 += 3;
                    i++;
                } while (i < param_1[0x24a]);
            }
            param_1[0x24d] = 33;
            break;
    }

    iVar18 = param_1[0x24d];
    func_020eb2b4(iVar18);
    iVar3 = func_020eb1dc(iVar18, (s32) &data_02148454);
    iVar6 = func_020eb1dc(iVar18, (s32) &data_02148468);
    iVar7 = func_020eb1dc(iVar18, (s32) &data_0214847c);
    iVar8 = func_020eb1dc(iVar18, (s32) &data_02148490);
    iVar9 = func_020eb1dc(iVar18, puVar19[0]);
    func_020ef69c(2, iVar3);
    func_020ef6c8(2, iVar6);
    func_020ef670(2, iVar7);
    func_020ef4f8(2, iVar8);
    func_020ef4a4(2, iVar9);
    func_020d9c9c(iVar18, puVar19[1], puVar19[2], (s32) &data_021484d8, (s32) &data_021484a4);
    *(u32 *) ((u32) (*(u8 **) &data_021484c0 + 0xc000) + 0x838) = 6;
    *(u32 *) ((u32) (*(u8 **) &data_021484c0 + 0xc000) + 0x83c) = 1;

    if ((u32) puVar13[0] <= 3) {
        switch (puVar13[0]) {
            case 0:
                u10 = 47;
                r5p = data_02154940;
                break;
            case 2:
                u10 = 51;
                r5p = data_02132a4c;
                break;
            case 3:
                u10 = 53;
                r5p = data_02132a58;
                break;
            case 1:
                u10 = 49;
                r5p = data_02132a64;
                break;
        }
        func_020eb2b4(u10);
        func_020d9bb4(u10, r5p[0], r5p[1], r5p[2], r5p[2]);
    }
    if (puVar13[0] != 4) {
        func_020d9dd0(2, 0, 3);
    }
    func_020d9dd0(2, 1, 8);
    func_020deef0();
    for (i = 0; i < 10; i++) {
        func_020dea90(0, iVar8, iVar6, i + 10, 0);
        func_020de480(0, i + 10);
    }
    func_020ee830(1, 1);
    func_020ee830(0, 1);
    func_020ee830(3, 1);
    func_020ee830(2, 3);
    ci = *(s32 *) (*(u8 **) &data_021484c0 + 0xbc);
    if (ci == 6 || ci == 24 || ci == 26) {
        puVar13[3] = 0;
    }
    {
        u16 *ps = data_02132a70;
        u16 *pd = auStack_48;
        u32 n   = 4;
        u16 a, b;
        do {
            a     = *ps++;
            b     = *ps++;
            *pd++ = a;
            *pd++ = b;
            n--;
        } while (n != 0);
    }
    local_38 = data_021481b0;
    func_020fd5dc(param_1, (s32) data_021481a0, (s32) &local_38, (s32) auStack_48, 8, 5, 0x30, param_1[0x24a], puVar13[3]);

    uVar4 = puVar13[0];
    if (uVar4 == 1) {
        if (puVar13[5] == 0) {
            func_02094fe0(8, 0x2581, 0, 0, 0);
            puVar13[5] = 1;
        }
    } else {
        r7v = 0;
        r6v = 0;
        switch (uVar4) {
            case 0:
                r7v = 0x23f0;
                break;
            case 3:
                r7v = 0x24b8;
                break;
            case 4:
                r7v = 0x238d;
                if (func_020927a8() == 0) {
                    r6v = 1;
                }
                break;
        }
        if (puVar13[5] == 0 && r7v != 0) {
            func_02094fe0(8, r7v, r6v, 0, 1);
            puVar13[5] = 1;
        }
    }
    func_020eee24(2, 25, 0);
    func_020eee24(2, 26, 0);
    func_020eee24(2, 42, 0);
    func_020eee24(2, 43, 0);

    switch (puVar13[0]) {
        case 4:
            *(u16 *) (param_1 + 0x24f) = 43;
            for (i = 0; i < 5; i++) {
                func_020eee24(2, (u16) (i + 20), 0);
                func_020eee24(2, (u16) (i + 27), 0);
                func_020eee24(2, (u16) (i + 5), 0);
                func_020eee24(2, (u16) (i + 15), 0);
                func_020eee24(2, (u16) (i + 37), 0);
                func_020eefe8(2, (u16) (i + 10), 8, 11);
            }
            break;
        case 3:
            *(u16 *) (param_1 + 0x24f) = 42;
            for (i = 0; i < 5; i++) {
                func_020eee24(2, (u16) (i + 20), 0);
                func_020eee24(2, (u16) (i + 27), 0);
                func_020eee24(2, (u16) (i + 32), 0);
                func_020eee24(2, (u16) i, 0);
            }
            break;
        default:
            *(u16 *) (param_1 + 0x24f) = 42;
            for (i = 0; i < 5; i++) {
                func_020eee24(2, (u16) (i + 32), 0);
                func_020eee24(2, (u16) i, 0);
                func_020eee24(2, (u16) (i + 37), 0);
            }
            break;
    }
    func_020e5cc8();
    func_020e4840();
    func_020e57f0(0);
    if (puVar13[0] == 1 && *(s32 *) (*(u8 **) &data_021484c0 + 0xbc) == 0) {
        *(u16 *) (*(u8 **) &data_021484c0 + 0x11160) = 16;
    }
    *(u32 *) ((u32) (*(u8 **) &data_021484c0 + 0x1000) + 0xe30) = 3;
}
