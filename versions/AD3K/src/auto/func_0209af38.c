/* compiler: 1.2/base */
/* func_02099de4_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x74];
    s16 unk_74;
    u8 unk_76[0x2];
    u16 unk_78;
    u8 unk_7a[0x16];
    s16 unk_90;
    s16 unk_92;
} Obj;

extern void func_020657b8(u32 a, s32 b, s32 c);

void func_0209af38(Obj *param_1) {
    s16 sVar1;
    u32 t;

    if ((param_1->unk_78 & 1) != 0) {
        *(vu32 *) 0x04000000 |= 0x800;
        *(vu32 *) 0x04000000 = (*(vu32 *) 0x04000000 & 0xffff1fff) | 0x2000;
        t                    = *(vu16 *) 0x04000048;
        t                    = (t & ~63) | 31;
        t                    = t | 32;
        *(vu16 *) 0x04000048 = t;
        t                    = *(vu16 *) 0x0400004a;
        t                    = (t & ~63) | 23;
        t                    = t | 32;
        *(vu16 *) 0x0400004a = t;
        sVar1                = param_1->unk_92;
        *(vu16 *) 0x04000040 = 0xff;
        *(vu16 *) 0x04000044 = ((-sVar1 << 8) & 0xff00) | 0xc0;
        *(vu32 *) 0x0400001c = 0x01ff0000 & ((s32) param_1->unk_92 << 16);
    }
    if ((param_1->unk_78 & 2) != 0) {
        *(vu32 *) 0x04001000 |= 0x100;
        *(vu32 *) 0x04001000 = (*(vu32 *) 0x04001000 & 0xffff1fff) | 0x2000;
        t                    = *(vu16 *) 0x04001048;
        t                    = (t & ~63) | 31;
        t                    = t | 32;
        *(vu16 *) 0x04001048 = t;
        t                    = *(vu16 *) 0x0400104a;
        t                    = (t & ~63) | 30;
        t                    = t | 32;
        *(vu16 *) 0x0400104a = t;
        sVar1                = param_1->unk_92;
        *(vu16 *) 0x04001040 = 0xff;
        *(vu16 *) 0x04001044 = ((-sVar1 << 8) & 0xff00) | 0xc0;
        *(vu32 *) 0x04001010 = 0x01ff0000 & ((s32) param_1->unk_92 << 16);
    }
    if (param_1->unk_74 != 0) {
        func_020657b8(0x04000050, 0x37, param_1->unk_90);
        return;
    }
    func_020657b8(0x04001050, 0x3e, param_1->unk_90);
}
