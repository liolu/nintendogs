/* compiler: 1.2/base */
/* func_020b67d0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153738;
extern u32 data_02154c70;
extern void func_0209e6b4(void);
extern void func_0209e6a8(void);

extern void func_0209e844(void);
extern void func_02003d84(u32 a);
extern void func_020040c8(void);
extern s32 func_020e98c4(void);
extern s32 func_0200399c(void);
extern void func_020c8910(s32 a);
extern void func_020cc198(u32 a);
extern void func_020cb0d0(u32 a);
extern s32 func_020cb060(void);
extern void func_020cd3d8(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020f0758(u32 a, u32 b);
extern void func_02003f40(void);
extern void func_0207d160(void);
extern void func_02003e88(void);
extern void func_02003c2c(u32 a);
extern void func_02003c8c(u32 a);
extern void func_02003a3c(u32 a, u32 b);
extern void func_020cb054(void);
extern u32 func_020cd384(void);
extern void func_020c21d8(void);
extern void func_020c66ac(void);
extern void func_02007540(void);
extern void func_0200420c(void);
extern void func_02006830(void);
extern void func_02002708(void);

int func_0209e4a4(void) {
    u32 loc[2];
    s16 *p9;
    s32 r8;
    s16 sVar;

    loc[0] = 67;
    loc[1] = 30;
    func_0209e844();
    func_02003d84(30);
    do {
        func_020040c8();
        p9 = *(s16 **) &data_02153738;
        switch (*p9) {
            case 0:
                r8 = func_020e98c4();
                if (func_0200399c() != 0 && *(s16 *) (*(u8 **) &data_02154c70 + 108) == 2) {
                    p9[0] = 2;
                    p9[1] = 0;
                    if (r8 != 0) {
                        func_020c8910(r8);
                    }
                    func_020cc198(0);
                    func_020cb0d0(1);
                }
                break;
            case 2:
                p9[1] = p9[1] + 1;
                if (func_020cb060() != 0) {
                    p9[0] = 3;
                    p9[1] = 0;
                }
                break;
            case 3:
                p9[1] = p9[1] + 1;
                p9[0] = 4;
                p9[1] = 0;
                func_020cd3d8(0, 0x4c5, 0, 0, 0);
                func_020f0758(loc[0], loc[1]);
                break;
            case 4:
                if (*(u32 *) (*(u8 **) &data_02154c70 + 0xa4) != 0) {
                    sVar = *(s16 *) (*(u8 **) &data_02154c70 + 0x9a);
                    if (sVar != 0) {
                        if (sVar == 1) {
                            *(u32 *) ((u8 *) p9 + 4) = 0;
                        }
                    } else {
                        *(u32 *) ((u8 *) p9 + 4) = 1;
                    }
                    p9[0]                    = 5;
                    p9[1]                    = 0;
                    *(u32 *) ((u8 *) p9 + 8) = 1;
                }
                break;
        }
        func_02003f40();
        func_0207d160();
        func_02003e88();
    } while (*(u32 *) (*(u8 **) &data_02153738 + 8) == 0);
    if (*(u32 *) (*(u8 **) &data_02153738 + 4) != 0) {
        func_02003c8c(60);
    } else {
        func_02003c2c(60);
    }
    func_02003a3c((u32) func_0209e6b4, (u32) func_0209e6a8);
    func_020cb054();
    func_020cd384();
    func_020c21d8();
    func_020c66ac();
    func_02007540();
    func_0200420c();
    func_02006830();
    if (*(u32 *) (*(u8 **) &data_02153738 + 4) != 0) {
        func_02002708();
    }
    *(vu32 *) &data_02153738 = 0;
    return 0;
}
