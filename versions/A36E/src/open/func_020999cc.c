/* compiler: 1.2/base */
/* func_0209c5b0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02153508[];
extern u8 data_0212c640[];
extern u8 data_021535dc[];

extern s32 func_02097e3c(void);
extern void func_020981b8(void);
extern void func_0207275c(u32 a, s32 *b);
extern s32 func_020719c0(s32 a, u32 b, u32 c, u32 d, u32 e);
extern s32 func_02097ed4(void);
extern void func_020bdce4(s32 a, s32 b, u32 c, u32 d, u32 e, u32 f);
extern void func_020bebe4(s32 a, u32 b, u32 c);
extern void func_0209f27c(u32 a, u32 b, u32 c);
extern void func_0209f5f8(u32 a, u32 b);
extern void func_0209ff74(void);
extern s32 func_01ffdb08(s32 a);
extern s32 func_02035170(s32 a);
extern s32 func_02027050(s32 a);
extern void func_020a0cac(s32 a);

void func_020999cc(s32 p1) {
    u8 bVar1;
    s32 *piVar7;
    s32 iv3;
    s32 iv4;
    s32 uVar6;
    s32 bVar2;
    s16 k;

    piVar7 = *(s32 **) (data_02153508 + 4);
    if (p1 == 4 && func_02097e3c() == 0 && *(s32 *) (data_02153508 + 0x30) == 0) {
        p1 = 5;
    }
    bVar1                        = data_0212c640[p1];
    *(u16 *) (data_021535dc + 2) = (u16) p1;
    func_020981b8();
    func_0207275c(bVar1, piVar7);
    if (bVar1 == 0x64) {
        iv3 = func_020719c0(*(s32 *) (data_02153508 + 4), 0x13950, 0, 0, 0);
        iv4 = func_02097ed4();
        func_020bdce4(iv3, iv4, 78, 0, 13, 1);
        func_020bebe4(func_02097ed4(), 78, 1);
    }
    k = 0;
    do {
        func_0209f27c(k + 31, 1, 0);
        k = k + 1;
    } while (k < 6);
    func_0209f5f8(p1 + 31, 1);
    func_0209ff74();
    k = 0;
    do {
        uVar6 = func_01ffdb08(k);
        if (uVar6 != 0) {
            bVar2 = func_02035170(uVar6);
            if (bVar2 == 0) {
                if (func_02027050(uVar6) == 0) {
                    func_020a0cac(uVar6);
                }
            }
        }
        k = k + 1;
    } while (k < 3);
}
