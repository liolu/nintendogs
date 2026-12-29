/* compiler: 1.2/base */
/* func_020b2f0c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02156a18[];
extern u8 data_021554e8[];
extern BOOL func_020d03e8(u8 *p);
extern BOOL func_020ce160(u8 *p);
extern u32 func_020e91d0(void);
extern u32 func_020d0434(u8 *p, u32 a);
extern u32 func_020d0368(u8 *p, u32 a);
extern u32 func_020ea17c(void);
extern BOOL func_02103384(void);
extern u32 func_021071f0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern BOOL func_020d02fc(u8 *p);
extern u32 func_020d055c(u8 *p);

void func_020d59b8(u8 *p) {
    s32 b;
    u8 *g;

    switch (*(s16 *) (p + 0x2e)) {
        case 0:
            func_020d03e8(p);
            return;
        case 1:
            b = func_020ce160(p);
            if (b != 0) {
                return;
            }
            b = *(s16 *) (p + 0x2a);
            if (b == 1) {
                b = *(s32 *) (*(u8 **) &data_02156a18 + 0xa4);
                if (b == 0) {
                    return;
                }
                *(s16 *) (p + 0x2a) = 0;
                func_020e91d0();
                return;
            }
            b = *(s16 *) (p + 0x100);
            if (b != 0) {
                return;
            }
            g = *(u8 **) &data_021554e8;
            if (*(s32 *) (g + 0x3000 + 0x528) == 1) {
                func_020d0434(p, 4);
                func_020d0368(p, 0);
                func_020ea17c();
                return;
            }
            switch (*(u32 *) (g + 0x3000 + 0x530)) {
                case 0:
                    break;
                case 1:
                    if (func_02103384() == 0) {
                        *(s16 *) (p + 0x100) = 12;
                        return;
                    }
                    func_021071f0(2, 0xc83, 0, 0, 0);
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
            b = func_020d02fc(p);
            if (b == 0) {
                return;
            }
            func_020d055c(p);
            return;
    }
}
