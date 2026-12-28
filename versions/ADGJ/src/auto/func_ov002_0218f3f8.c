/* compiler: 1.2/base */
/* func_ov003_021937a4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T12;

extern s32 func_0203f96c(u8 *p);
extern s32 func_02071654(s32 p);
extern void func_02040934(u8 *p, u32 n);
extern s32 func_0203eb18(u8 *p);
extern void func_ov002_021929d4(u8 *p, s32 n);

void func_ov002_0218f3f8(u8 *param_1) {
    s32 bVar1;
    s32 iVar2;
    s32 iVar3;

    iVar2 = func_0203f96c(param_1);
    if (iVar2 != 0) {
        if (*(s16 *) (iVar2 + 0x90) == 0 || *(s16 *) (iVar2 + 0x90) == 2) {
            bVar1 = 1;
        } else if (*(s16 *) (iVar2 + 0x94) == 0x35 && (iVar3 = func_02071654(iVar2)) == 0) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            *(T12 *) (param_1 + 0x26c) = *(T12 *) (iVar2 + 0xbc);
            *(T12 *) (param_1 + 0x278) = *(T12 *) (param_1 + 0x26c);
            *(T12 *) (param_1 + 0x3d8) = *(T12 *) (param_1 + 0x26c);
            func_02040934(param_1, 0x100);
        }
    }
    iVar2 = func_0203eb18(param_1);
    func_ov002_021929d4(param_1, iVar2);
}
