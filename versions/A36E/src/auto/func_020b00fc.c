/* compiler: 1.2/base */
/* func_020b2f0c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021534f4[];
extern u8 data_02154940[];
extern BOOL func_020aa9f4(u8 *p);
extern BOOL func_020a8738(u8 *p);
extern u32 func_020e4be8(void);
extern u32 func_020aaa40(u8 *p, u32 a);
extern u32 func_020aa974(u8 *p, u32 a);
extern u32 func_020e5c04(void);
extern BOOL func_0209135c(void);
extern u32 func_02094fe0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern BOOL func_020aa908(u8 *p);
extern u32 func_020aab68(u8 *p);

void func_020b00fc(u8 *p) {
    s32 b;
    u8 *g;

    switch (*(s16 *) (p + 0x2e)) {
        case 0:
            func_020aa9f4(p);
            return;
        case 1:
            b = func_020a8738(p);
            if (b != 0) {
                return;
            }
            b = *(s16 *) (p + 0x2a);
            if (b == 1) {
                b = *(s32 *) (*(u8 **) &data_021534f4 + 0xa4);
                if (b == 0) {
                    return;
                }
                *(s16 *) (p + 0x2a) = 0;
                func_020e4be8();
                return;
            }
            b = *(s16 *) (p + 0x100);
            if (b != 0) {
                return;
            }
            g = *(u8 **) &data_02154940;
            if (*(s32 *) (g + 0x3000 + 0x6e0) == 1) {
                func_020aaa40(p, 4);
                func_020aa974(p, 0);
                func_020e5c04();
                return;
            }
            switch (*(u32 *) (g + 0x3000 + 0x6e8)) {
                case 0:
                    break;
                case 1:
                    if (func_0209135c() == 0) {
                        *(s16 *) (p + 0x100) = 12;
                        return;
                    }
                    func_02094fe0(2, 0xc83, 0, 0, 0);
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
            b = func_020aa908(p);
            if (b == 0) {
                return;
            }
            func_020aab68(p);
            return;
    }
}
