/* compiler: 1.2/base */
/* func_020e9378 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554ac;
extern u8 data_027c0c5c;
extern u8 data_0212fc78[];
extern u8 data_0212fc7a[];
extern u8 data_0212fc7c[];
extern u32 func_02111228(s32, s32);
extern void func_021115c8(void);
extern void func_02110fe0(void);
extern void func_020feabc(u8 *);

void func_02110eec(u8 *p) {
    s32 iVar6;
    s32 iVar4;
    u32 uVar5;

    iVar6 = 0;
    if (data_021554ac != NULL && *(u16 *) (data_021554ac + 6) == 0x18) {
        iVar6 = 1;
    }
    if (data_027c0c5c == 0 && *(s32 *) (p + 0x24) == 0) {
        func_021115c8();
    }
    iVar4 = *(s32 *) (p + 0x24);
    if (iVar4 == 0) {
        iVar4 = 0;
    } else if (iVar4 == 1) {
        iVar4 = 1;
    } else if (iVar4 == 2) {
        iVar4 = 2;
    } else {
        iVar4 = 0;
    }
    uVar5               = func_02111228(iVar6, iVar4);
    iVar6               = iVar6 * 0x12;
    iVar4               = iVar4 * 6;
    *(s16 *) (p + 0x28) = (s16) uVar5;
    *(s16 *) (p + 0x2a) = *(s16 *) (data_0212fc78 + iVar6 + iVar4);
    *(s16 *) (p + 0x2c) = *(s16 *) (data_0212fc7a + iVar6 + iVar4);
    *(s16 *) (p + 0x2e) = *(s16 *) (data_0212fc7c + iVar6 + iVar4);
    if (*(s32 *) (p + 0x24) == 0) {
        func_02110fe0();
    }
    func_020feabc(p);
}
