/* compiler: 1.2/base */
/* func_020c17ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
    u8 unk_08[0x8];
    u32 unk_10;
} Obj;

extern s32 func_020bd48c(void);
extern void func_020645d8(u32 a);
extern void func_020643f0(void);
extern void func_02064700(u32 a);
extern void func_02063ba8(u32 a, u32 b, u32 c);
extern void func_02063b8c(u32 a);
extern void func_02064654(u32 a);
extern void func_020643dc(void);

void func_020ab4b0(Obj *param_1) {
    u16 uVar1;

    uVar1                             = param_1->unk_06;
    *(u16 *) (func_020bd48c() + 0x26) = uVar1;
    param_1->unk_06                   = param_1->unk_06 ^ 1;
    if (param_1->unk_06 == 0) {
        *(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000;
        func_020645d8(8);
        func_020643f0();
        func_02064700(4);
        *(vu32 *) 0x04000064 = 0x80360010;
        func_02063ba8(1, 0, 1);
        *(vu32 *) 0x04000000 = (*(vu32 *) 0x04000000 & ~0x1f00u) | (param_1->unk_10 << 8);
        *(vu16 *) 0x04000008 = (*(vu16 *) 0x04000008 & ~3u) | 3;
        func_02063b8c(3);
        *(vu32 *) 0x04001000 = (*(vu32 *) 0x04001000 & ~0x1f00u) | 0x1000;
        return;
    }
    *(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 & ~0x8000u;
    func_02064654(4);
    func_020643dc();
    func_02064700(8);
    *(vu32 *) 0x04000064 = 0x80370010;
    func_02063ba8(1, 0, 1);
    *(vu32 *) 0x04000000 = (*(vu32 *) 0x04000000 & ~0x1f00u) | (param_1->unk_10 << 8);
    *(vu16 *) 0x04000008 = (*(vu16 *) 0x04000008 & ~3u) | 3;
    func_02063b8c(3);
    *(vu32 *) 0x04001000 = (*(vu32 *) 0x04001000 & ~0x1f00u) | 0x800;
    *(vu16 *) 0x0400100e = (*(vu16 *) 0x0400100e & 0x43) | 0x4284;
    *(vu16 *) 0x0400100e = (*(vu16 *) 0x0400100e & ~3u) | 3;
    *(vu16 *) 0x0400100e = *(vu16 *) 0x0400100e & ~0x40u;
}
