/* compiler: 1.2/base */
/* func_020aa2ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
    u8 unk_08[0x8];
    u32 unk_10;
} Obj;

extern s32 func_0206baec(void);
extern void func_0209a1cc(u32 a);
extern void func_02099fe4(void);
extern void func_0209a2f4(u32 a);
extern void func_0209979c(u32 a, u32 b, u32 c);
extern void func_02099780(u32 a);
extern void func_0209a248(u32 a);
extern void func_02099fd0(void);

void func_020ccfd4(Obj *param_1) {
    u16 uVar1;

    uVar1                             = param_1->unk_06;
    *(u16 *) (func_0206baec() + 0x26) = uVar1;
    param_1->unk_06                   = param_1->unk_06 ^ 1;
    if (param_1->unk_06 == 0) {
        *(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000;
        func_0209a1cc(8);
        func_02099fe4();
        func_0209a2f4(4);
        *(vu32 *) 0x04000064 = 0x80360010;
        func_0209979c(1, 0, 1);
        *(vu32 *) 0x04000000 = (*(vu32 *) 0x04000000 & ~0x1f00u) | (param_1->unk_10 << 8);
        *(vu16 *) 0x04000008 = (*(vu16 *) 0x04000008 & ~3u) | 3;
        func_02099780(3);
        *(vu32 *) 0x04001000 = (*(vu32 *) 0x04001000 & ~0x1f00u) | 0x1000;
        return;
    }
    *(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 & ~0x8000u;
    func_0209a248(4);
    func_02099fd0();
    func_0209a2f4(8);
    *(vu32 *) 0x04000064 = 0x80370010;
    func_0209979c(1, 0, 1);
    *(vu32 *) 0x04000000 = (*(vu32 *) 0x04000000 & ~0x1f00u) | (param_1->unk_10 << 8);
    *(vu16 *) 0x04000008 = (*(vu16 *) 0x04000008 & ~3u) | 3;
    func_02099780(3);
    *(vu32 *) 0x04001000 = (*(vu32 *) 0x04001000 & ~0x1f00u) | 0x800;
    *(vu16 *) 0x0400100e = (*(vu16 *) 0x0400100e & 0x43) | 0x4284;
    *(vu16 *) 0x0400100e = (*(vu16 *) 0x0400100e & ~3u) | 3;
    *(vu16 *) 0x0400100e = *(vu16 *) 0x0400100e & ~0x40u;
}
