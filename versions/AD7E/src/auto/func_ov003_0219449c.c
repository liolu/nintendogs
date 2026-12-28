/* compiler: 1.2/base */
/* func_ov003_021963fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Obj;
extern u8 *func_0203653c(u8 *p);
extern s32 func_02096e98(u8 *p);
extern void func_020374c0(u8 *p, u32 a);
extern s32 func_020356ec(u8 *p);
extern void func_ov003_02197df4(u8 *p, s32 a);
typedef struct {
    u32 w[3];
} Vec3;
void func_ov003_0219449c(u8 *param_1) {
    Obj *iVar2;
    s32 iVar3;
    s32 bVar1;
    iVar2 = (Obj *) func_0203653c(param_1);
    if ((u8 *) iVar2 != NULL) {
        if (iVar2->unk_90 == 0 || iVar2->unk_90 == 2) {
            bVar1 = 1;
        } else if (iVar2->unk_94 == 0x35 && (iVar3 = func_02096e98((u8 *) iVar2), iVar3 == 0)) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            *(Vec3 *) (param_1 + 0x26c) = *(Vec3 *) ((u8 *) iVar2 + 0xbc);
            *(Vec3 *) (param_1 + 0x278) = *(Vec3 *) (param_1 + 0x26c);
            *(Vec3 *) (param_1 + 0x3b4) = *(Vec3 *) (param_1 + 0x26c);
            func_020374c0(param_1, 0x100);
        }
    }
    iVar2 = (Obj *) ((u8 *) (u32) func_020356ec(param_1));
    func_ov003_02197df4(param_1, (s32) (u32) (u8 *) iVar2);
}
