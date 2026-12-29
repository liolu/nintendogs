/* compiler: 1.2/base */
/* func_0209c5b0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214a2c4[];
extern u8 data_021235ec[];
extern u8 data_0214a394[];

extern s32 func_02007d5c(void);
extern void func_020080d8(void);
extern void func_020a3d84(u32 a, s32 *b);
extern s32 func_020a32ac(s32 a, u32 b, u32 c, u32 d, u32 e);
extern s32 func_02007df4(void);
extern void func_02068f84(s32 a, s32 b, u32 c, u32 d, u32 e, u32 f);
extern void func_02069e84(s32 a, u32 b, u32 c);
extern void func_0200f114(u32 a, u32 b, u32 c);
extern void func_0200f490(u32 a, u32 b);
extern void func_0200fe0c(void);
extern s32 func_01ffda04(s32 a);
extern s32 func_0203ea0c(s32 a);
extern s32 func_020309a0(s32 a);
extern void func_02010b44(s32 a);

void func_02009910(s32 p1) {
    u8 bVar1;
    s32 *piVar7;
    s32 iv3;
    s32 iv4;
    s32 uVar6;
    s32 bVar2;
    s16 k;

    piVar7 = *(s32 **) (data_0214a2c4 + 4);
    if (p1 == 4 && func_02007d5c() == 0 && *(s32 *) (data_0214a2c4 + 0x30) == 0) {
        p1 = 5;
    }
    bVar1                        = data_021235ec[p1];
    *(u16 *) (data_0214a394 + 2) = (u16) p1;
    func_020080d8();
    func_020a3d84(bVar1, piVar7);
    if (bVar1 == 0x64) {
        iv3 = func_020a32ac(*(s32 *) (data_0214a2c4 + 4), 0x13950, 0, 0, 0);
        iv4 = func_02007df4();
        func_02068f84(iv3, iv4, 78, 0, 13, 1);
        func_02069e84(func_02007df4(), 78, 1);
    }
    k = 0;
    do {
        func_0200f114(k + 31, 1, 0);
        k = k + 1;
    } while (k < 6);
    func_0200f490(p1 + 31, 1);
    func_0200fe0c();
    k = 0;
    do {
        uVar6 = func_01ffda04(k);
        if (uVar6 != 0) {
            bVar2 = func_0203ea0c(uVar6);
            if (bVar2 == 0) {
                if (func_020309a0(uVar6) == 0) {
                    func_02010b44(uVar6);
                }
            }
        }
        k = k + 1;
    } while (k < 3);
}
