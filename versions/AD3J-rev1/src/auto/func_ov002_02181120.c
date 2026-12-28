/* compiler: 1.2/base */
/* func_ov003_0218526c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153708;

extern void func_02038e88(u8 *p, u32 a);
extern s32 func_020351a0(u8 *p);
extern void func_0203e280(u8 *p, u32 a, u32 b);
extern s32 func_02035294(u8 *p, u32 a);
extern void func_02022b38(u8 *p);
extern s32 func_0202c05c(u8 *p, u32 a);
extern s32 func_02038094(u8 *p);
extern void func_0203e2b8(u8 *p, u32 a);

void func_ov002_02181120(u8 *p) {
    s32 v;
    s32 bVar2;
    s32 iv;

    func_02038e88(p, 0xfe57);
    v     = *(s16 *) (p + 0x152);
    bVar2 = 0;
    switch (v) {
        case 0x191:
        case 0x192:
            if (func_020351a0(p) != 0) {
                func_0203e280(p, 0, 0x193);
            }
            break;
        case 0x193:
            if (func_02035294(p, 1) != 0) {
                bVar2 = 1;
            }
            break;
    }
    func_02022b38(p);
    if (func_0202c05c(p, 2) != 0) {
        return;
    }
    if (!bVar2) {
        return;
    }
    if (*(u16 *) data_02153708 == 1 || *(u16 *) data_02153708 == 4) {
        func_0203e2b8(p, 0x3ab);
        return;
    }
    iv = func_02038094(p);
    switch (iv) {
        case 0:
            func_0203e2b8(p, 0x3ab);
            return;
        case 1:
            func_0203e2b8(p, 0x3ad);
            return;
        case 2:
            func_0203e2b8(p, 0x3ae);
            return;
        case 3:
            func_0203e2b8(p, 0x3af);
            return;
    }
}
