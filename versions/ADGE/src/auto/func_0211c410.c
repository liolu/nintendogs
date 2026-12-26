/* compiler: 1.2/base */
/* func_020b2f0c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02159e64[];
extern u8 data_02159e70[];
extern BOOL func_02116da0(u8 *p);
extern BOOL func_02114aec(u8 *p);
extern u32 func_020e17cc(void);
extern u32 func_02116dec(u8 *p, u32 a);
extern u32 func_02116d20(u8 *p, u32 a);
extern u32 func_020e2810(void);
extern BOOL func_020ced04(void);
extern u32 func_020d2c64(u32 a, u32 b, u32 c, u32 d, u32 e);
extern BOOL func_02116cb4(u8 *p);
extern u32 func_02116f14(u8 *p);

void func_0211c410(u8 *p) {
    s32 b;
    u8 *g;

    switch (*(s16 *) (p + 0x2e)) {
        case 0:
            func_02116da0(p);
            return;
        case 1:
            b = func_02114aec(p);
            if (b != 0) {
                return;
            }
            b = *(s16 *) (p + 0x2a);
            if (b == 1) {
                b = *(s32 *) (*(u8 **) &data_02159e64 + 0xa4);
                if (b == 0) {
                    return;
                }
                *(s16 *) (p + 0x2a) = 0;
                func_020e17cc();
                return;
            }
            b = *(s16 *) (p + 0x100);
            if (b != 0) {
                return;
            }
            g = *(u8 **) &data_02159e70;
            if (*(s32 *) (g + 0x4000 + 0x8bc) == 1) {
                func_02116dec(p, 4);
                func_02116d20(p, 0);
                func_020e2810();
                return;
            }
            switch (*(u32 *) (g + 0x4000 + 0x8c4)) {
                case 0:
                    break;
                case 1:
                    if (func_020ced04() == 0) {
                        *(s16 *) (p + 0x100) = 12;
                        return;
                    }
                    func_020d2c64(2, 0xc83, 0, 0, 0);
                    *(s16 *) (p + 0x2a) = 1;
                    return;
                case 2:
                    *(s16 *) (p + 0x100) = 13;
                    return;
                case 3:
                    *(s16 *) (p + 0x100) = 14;
                    return;
                case 5:
                    *(s16 *) (p + 0x100) = 16;
                    return;
                case 4:
                    *(s16 *) (p + 0x100) = 17;
                    return;
            }
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            b = func_02116cb4(p);
            if (b == 0) {
                return;
            }
            func_02116f14(p);
            return;
    }
}
