/* compiler: 1.2/base */
/* func_ov004_02164af0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_020e2e24(void);
extern void func_020e17e0(int);
extern void func_02038ef8(int);
extern void func_02069668(void *, void *, void *);
extern void func_02036fbc(int, int);
extern int func_020351a0(int);
extern void func_0203e2b8(int, int);
extern u32 *data_0214b484;

typedef struct {
    u32 a, b, c;
} Triple;

void func_ov003_02160780(int param_1) {
    Triple local_18;
    u32 uVar2;
    int iVar1;

    (*(s32 *) ((u8 *) param_1 + (0x4a8))) = 0;
    (*(s32 *) ((u8 *) param_1 + (0x2a0))) = (*(s32 *) ((u8 *) param_1 + (0x2a0))) - (*(s32 *) ((u8 *) param_1 + (0x4a8)));
    (*(s32 *) ((u8 *) param_1 + (0x414))) = (*(s32 *) ((u8 *) param_1 + (0x414))) - (*(s32 *) ((u8 *) param_1 + (0x4a8)));
    (*(s32 *) ((u8 *) param_1 + (0x420))) = (*(s32 *) ((u8 *) param_1 + (0x420))) - (*(s32 *) ((u8 *) param_1 + (0x4a8)));
    (*(s32 *) ((u8 *) param_1 + (0x4ac))) = (*(s32 *) ((u8 *) param_1 + (0x4ac))) + 1;
    iVar1                                 = func_020e2e24();
    if (iVar1 != 0) {
        func_020e17e0((*(s32 *) ((u8 *) param_1 + (0x4a8))));
    }
    local_18 = *(Triple *) ((u8 *) param_1 + 0x3a8);
    func_02038ef8(param_1);
    func_02069668((u8 *) param_1 + 0x2a0, &local_18, (u8 *) param_1 + 0x278);
    func_02036fbc(param_1, 0x300);
    iVar1 = func_020351a0(param_1);
    if (iVar1 != 0) {
        uVar2          = *data_0214b484 * 0x10dcd + 1;
        iVar1          = 0x498 + (s32) (u16) ((((u32) (u16) uVar2) * 3u) >> 16);
        *data_0214b484 = uVar2;
        func_0203e2b8(param_1, (s16) iVar1);
    }
}
