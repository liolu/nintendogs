/* compiler: 1.2/base */
/* func_020b2f0c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02154c70[];
extern u8 data_02153740[];
extern BOOL func_02095610(u8 *p);
extern BOOL func_0209335c(u8 *p);
extern u32 func_020aeb20(void);
extern u32 func_0209565c(u8 *p, u32 a);
extern u32 func_02095590(u8 *p, u32 a);
extern u32 func_020afb3c(void);
extern BOOL func_020c9554(void);
extern u32 func_020cd3d8(u32 a, u32 b, u32 c, u32 d, u32 e);
extern BOOL func_02095524(u8 *p);
extern u32 func_02095784(u8 *p);

void func_0209ac7c(u8 *p) {
    s32 b;
    u8 *g;

    switch (*(s16 *) (p + 0x2e)) {
        case 0:
            func_02095610(p);
            return;
        case 1:
            b = func_0209335c(p);
            if (b != 0) {
                return;
            }
            b = *(s16 *) (p + 0x2a);
            if (b == 1) {
                b = *(s32 *) (*(u8 **) &data_02154c70 + 0xa4);
                if (b == 0) {
                    return;
                }
                *(s16 *) (p + 0x2a) = 0;
                func_020aeb20();
                return;
            }
            b = *(s16 *) (p + 0x100);
            if (b != 0) {
                return;
            }
            g = *(u8 **) &data_02153740;
            if (*(s32 *) (g + 0x3000 + 0x52c) == 1) {
                func_0209565c(p, 4);
                func_02095590(p, 0);
                func_020afb3c();
                return;
            }
            switch (*(u32 *) (g + 0x3000 + 0x534)) {
                case 0:
                    break;
                case 1:
                    if (func_020c9554() == 0) {
                        *(s16 *) (p + 0x100) = 12;
                        return;
                    }
                    func_020cd3d8(2, 0xc83, 0, 0, 0);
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
            b = func_02095524(p);
            if (b == 0) {
                return;
            }
            func_02095784(p);
            return;
    }
}
