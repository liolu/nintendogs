/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02166988 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4ac];
    u32 unk_488;
} Obj;

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Vec3;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern s32 func_ov003_02168ec4(u8 *p);
extern s32 func_02037358(u8 *p);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern s32 func_0203e8b8(u8 *p);

void func_ov003_02164a04(u8 *param_1) {
    s32 bVar1;
    s32 iVar2;
    Vec3 v;

    bVar1 = func_ov003_02168ec4(param_1);
    if (bVar1 == 0 && (*(u16 *) (*(u8 **) &data_021554c8 + 0x84) & 2) != 0) {
        ((Obj *) param_1)->unk_488 = 0;
    }
    if ((s32) ((Obj *) param_1)->unk_488 >= 100) {
        goto dflt;
    }
    v     = *(Vec3 *) (*(u8 **) (*(u8 **) &data_021554c8 + 0x1c) + 0x30);
    iVar2 = func_02037358(param_1);
    switch (iVar2) {
        case 0:
        case 4:
        case 5:
        case 6:
            goto c9;
        case 1:
        case 2:
        case 3:
            goto c6;
        default:
            goto dflt;
    }
c9:
    func_02047bf8(param_1, 2, 9);
    SwapByte(5, (u8 *) (param_1 + 0xac));
    *(Vec3 *) (param_1 + 0x3d8) = v;
    goto dflt;
c6:
    func_02047bf8(param_1, 2, 6);
    SwapByte(10, (u8 *) (param_1 + 0xac));
    *(Vec3 *) (param_1 + 0x3d8) = v;
dflt:
    iVar2 = func_0203e8b8(param_1);
    if (iVar2 == 0) {
        return;
    }
    func_02047bf8(param_1, 2, 1);
}
