/* compiler: 1.2/base */
/* func_ov003_02193b2c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T12;

extern s32 func_0203ec0c(u8 *p, u32 a);
extern void func_02030544(u8 *p);
extern s32 func_0203ec38(u8 *p, u32 a);
extern s32 func_02031a64(u8 *p);
extern s32 func_0203f96c(u8 *p);
extern s32 func_02071654(s32 a);
extern void func_02040934(u8 *p, u32 a);
extern s32 func_0203eb18(u8 *p);
extern void func_ov002_021929d4(u8 *p, s32 a);

void func_ov002_0218e6d0(u8 *param_1) {
    s32 iVar2;
    s32 iVar4;
    s32 v;
    u32 bVar1;

    iVar2 = func_0203ec0c(param_1, 20);
    if (iVar2 != 0) {
        func_02030544(param_1);
    }
    iVar2 = func_0203ec38(param_1, 1);
    if (iVar2 != 0) {
        v                          = func_02031a64(param_1);
        *(s32 *) (param_1 + 0x25c) = ((s32) (((s64) (v) * (-154) + 0x800) >> 12));
        *(s32 *) (param_1 + 0x264) = *(s32 *) (param_1 + 0x25c) * -11;
    }
    iVar2 = func_0203f96c(param_1);
    if (iVar2 != 0) {
        if (*(s16 *) (iVar2 + 0x90) == 0 || *(s16 *) (iVar2 + 0x90) == 2) {
            bVar1 = 1;
        } else if (*(s16 *) (iVar2 + 0x94) == 0x35 && (iVar4 = func_02071654(iVar2), iVar4 == 0)) {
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
