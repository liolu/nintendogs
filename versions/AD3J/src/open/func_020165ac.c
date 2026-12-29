/* compiler: 1.2/base */
/* func_0200ccd4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554b0;
extern u8 *data_021554ac;
extern s16 data_02126ac0[];
extern u8 *data_021554c8;
extern void func_0206b754(s32 *a);
extern s16 func_02099490(s32 a, s32 b);
extern void func_02040934(u8 *p, s32 a);

typedef struct {
    u32 a, b, c;
} Vec3;

void func_020165ac(u8 *param_1) {
    s32 local_18[3];
    s16 sVar2;
    s32 iVar3;

    if (*(u16 *) data_021554b0 == 9) {
        *(s32 *) (param_1 + 0x26c) = 0;
        *(s32 *) (param_1 + 0x270) = 0;
        *(s32 *) (param_1 + 0x274) = 0x2000;
    } else {
        func_0206b754(local_18);
        sVar2                      = func_02099490(local_18[0], local_18[2]);
        iVar3                      = *(s32 *) (data_021554ac + 0xc) + (-0x2008);
        *(s32 *) (param_1 + 0x26c) = ((s32) (((s64) (iVar3) * (data_02126ac0[((s32) sVar2 >> 4) * 2]) + 0x800) >> 12));
        *(s32 *) (param_1 + 0x270) = 0;
        *(s32 *) (param_1 + 0x274) = ((s32) (((s64) (iVar3) * (data_02126ac0[((s32) sVar2 >> 4) * 2 + 1]) + 0x800) >> 12));
    }
    *(Vec3 *) (param_1 + 0x278) = *(Vec3 *) (*(u8 **) (data_021554c8 + 0x1c) + 0x30);
    *(Vec3 *) (param_1 + 0x3d8) = *(Vec3 *) (param_1 + 0x278);
    func_02040934(param_1, 0x300);
}
