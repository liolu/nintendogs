/* compiler: 1.2/base */
/* func_0209c5b0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02154cb8[];
extern u8 data_02130718[];
extern u8 data_02154d88[];

extern s32 func_020e97e4(void);
extern void func_020e9b60(void);
extern void func_02074110(u32 a, s32 *b);
extern s32 func_02073638(s32 a, u32 b, u32 c, u32 d, u32 e);
extern s32 func_020e987c(void);
extern void func_020f8430(s32 a, s32 b, u32 c, u32 d, u32 e, u32 f);
extern void func_020f9330(s32 a, u32 b, u32 c);
extern void func_020f0c14(u32 a, u32 b, u32 c);
extern void func_020f0f90(u32 a, u32 b);
extern void func_020f190c(void);
extern s32 func_01ffda04(s32 a);
extern s32 func_02035094(s32 a);
extern s32 func_02027028(s32 a);
extern void func_020f2644(s32 a);

void func_020eb398(s32 p1) {
    u8 bVar1;
    s32 *piVar7;
    s32 iv3;
    s32 iv4;
    s32 uVar6;
    s32 bVar2;
    s16 k;

    piVar7 = *(s32 **) (data_02154cb8 + 4);
    if (p1 == 4 && func_020e97e4() == 0 && *(s32 *) (data_02154cb8 + 0x30) == 0) {
        p1 = 5;
    }
    bVar1                        = data_02130718[p1];
    *(u16 *) (data_02154d88 + 2) = (u16) p1;
    func_020e9b60();
    func_02074110(bVar1, piVar7);
    if (bVar1 == 0x64) {
        iv3 = func_02073638(*(s32 *) (data_02154cb8 + 4), 0x13950, 0, 0, 0);
        iv4 = func_020e987c();
        func_020f8430(iv3, iv4, 78, 0, 13, 1);
        func_020f9330(func_020e987c(), 78, 1);
    }
    k = 0;
    do {
        func_020f0c14(k + 31, 1, 0);
        k = k + 1;
    } while (k < 6);
    func_020f0f90(p1 + 31, 1);
    func_020f190c();
    k = 0;
    do {
        uVar6 = func_01ffda04(k);
        if (uVar6 != 0) {
            bVar2 = func_02035094(uVar6);
            if (bVar2 == 0) {
                if (func_02027028(uVar6) == 0) {
                    func_020f2644(uVar6);
                }
            }
        }
        k = k + 1;
    } while (k < 3);
}
