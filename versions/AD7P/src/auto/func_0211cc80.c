/* compiler: 1.2/base */
/* func_0211c52c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0215bf18[];

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
    u32 unk_0c;
    u8 unk_10[0x1c08];
    s16 unk_1c18;
    s16 unk_1c1a;
} Obj;
extern u8 data_0215bd78[];
extern void func_021122d4(s32 a, s32 b, s32 c);
extern s32 func_02095324(void);
extern void func_02097de0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_0210950c(void);
extern void func_021095d0(void);
extern void func_021080f0(void);
extern void func_021090f8(s32 a);

void func_0211cc80(Obj *param_1) {
    u32 *piVar3;
    s32 iVar2;

    *(u32 *) (u8 *) param_1 = 0;
    param_1->unk_0c         = 0;
    piVar3                  = (u32 *) ((u8 *) param_1 + 0x1ce8);
    if (*(s32 *) (*(u8 **) data_0215bd78 + 0xbc) == 0x17) {
        func_021122d4(20, param_1->unk_1c18, param_1->unk_1c1a);
    }
    if (*piVar3 == 0) {
        iVar2 = func_02095324();
        if (iVar2 == 0 && *(u32 *) data_0215bf18 == 0) {
            func_02097de0(8, 0x235a, 0, 0, 0);
            *(u16 *) (*(u8 **) data_0215bd78 + 0x11164) = 0x10;
            *(u32 *) data_0215bf18                      = 1;
            param_1->unk_08                             = 1;
        } else {
            func_02097de0(8, 0x238c, 0, 0, 1);
        }
        *piVar3 = 1;
    }
    iVar2 = func_02095324();
    if (iVar2 != 0) {
        func_021095d0();
    } else {
        func_0210950c();
    }
    func_021080f0();
    func_021090f8(0);
}
