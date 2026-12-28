/* compiler: 1.2/base */
/* func_020b67d0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e0;
extern u32 data_02156a18;
extern void func_020d92fc(void);
extern void func_020d92f0(void);

extern void func_020d9488(void);
extern void func_02003d84(u32 a);
extern void func_020040c8(void);
extern s32 func_02007e34(void);
extern s32 func_0200399c(void);
extern void func_02102764(s32 a);
extern void func_02106010(u32 a);
extern void func_02104f94(u32 a);
extern s32 func_02104f24(void);
extern void func_021071f8(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_0200ec50(u32 a, u32 b);
extern void func_02003f40(void);
extern void func_020acdd4(void);
extern void func_02003e88(void);
extern void func_02003c2c(u32 a);
extern void func_02003c8c(u32 a);
extern void func_02003a3c(u32 a, u32 b);
extern void func_02104f18(void);
extern u32 func_021071a4(void);
extern void func_020fc334(void);
extern void func_021005f4(void);
extern void func_02007420(void);
extern void func_0200420c(void);
extern void func_02006830(void);
extern void func_02002708(void);

int func_020d90f8(void) {
    u32 loc[2];
    s16 *p9;
    s32 r8;
    s16 sVar;

    loc[0] = 67;
    loc[1] = 30;
    func_020d9488();
    func_02003d84(30);
    do {
        func_020040c8();
        p9 = *(s16 **) &data_021554e0;
        switch (*p9) {
            case 0:
                r8 = func_02007e34();
                if (func_0200399c() != 0 && *(s16 *) (*(u8 **) &data_02156a18 + 108) == 2) {
                    p9[0] = 2;
                    p9[1] = 0;
                    if (r8 != 0) {
                        func_02102764(r8);
                    }
                    func_02106010(0);
                    func_02104f94(1);
                }
                break;
            case 2:
                p9[1] = p9[1] + 1;
                if (func_02104f24() != 0) {
                    p9[0] = 3;
                    p9[1] = 0;
                }
                break;
            case 3:
                p9[1] = p9[1] + 1;
                p9[0] = 4;
                p9[1] = 0;
                func_021071f8(0, 0x4c5, 0, 0, 0);
                func_0200ec50(loc[0], loc[1]);
                break;
            case 4:
                if (*(u32 *) (*(u8 **) &data_02156a18 + 0xa4) != 0) {
                    sVar = *(s16 *) (*(u8 **) &data_02156a18 + 0x9a);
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
        func_020acdd4();
        func_02003e88();
    } while (*(u32 *) (*(u8 **) &data_021554e0 + 8) == 0);
    if (*(u32 *) (*(u8 **) &data_021554e0 + 4) != 0) {
        func_02003c8c(60);
    } else {
        func_02003c2c(60);
    }
    func_02003a3c((u32) func_020d92fc, (u32) func_020d92f0);
    func_02104f18();
    func_021071a4();
    func_020fc334();
    func_021005f4();
    func_02007420();
    func_0200420c();
    func_02006830();
    if (*(u32 *) (*(u8 **) &data_021554e0 + 4) != 0) {
        func_02002708();
    }
    *(vu32 *) &data_021554e0 = 0;
    return 0;
}
