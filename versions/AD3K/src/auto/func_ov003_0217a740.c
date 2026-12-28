/* compiler: 1.2/base */
/* func_ov003_0217c6a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    int unk_4c;
    u8 unk_50[0x8];
    int unk_58;
    u8 unk_5c[0x8];
    int unk_64;
} Obj;

extern void func_02034518(int p);
extern void func_020ac228(int a, int *b);
extern void func_01ffdde8(u32 a, int *b, int *c, int *d);
extern void func_02032520(int p, int q);
extern void func_0201dc4c(int p);
extern void func_ov003_0217cabc(int p, int a, int b, int c, int d, int e, int f, int g, int h, int i, int j, int k);

void func_ov003_0217a740(u32 param_1) {
    int local[3];
    u32 uVar2;
    int iVar1;
    u32 *piVar;

    func_02034518(param_1);
    func_020ac228(data_02151e80, (int *) (param_1 + 0x3b4));
    local[0] = ((Obj *) data_02155668)->unk_4c;
    local[1] = ((Obj *) data_02155668)->unk_58;
    local[2] = ((Obj *) data_02155668)->unk_64;
    func_01ffdde8(0x1000, local, (int *) (param_1 + 0x3b4), (int *) (param_1 + 0x278));
    func_02032520(param_1, 0x300);
    func_0201dc4c(param_1);
    iVar1 = 0;
    if (((Unk1 *) param_1)->unk_fc > 100) {
        piVar  = ((u32 *) data_02151e84);
        uVar2  = *piVar * 0x10dcd + 1;
        *piVar = uVar2;
        if ((u16) ((u32) (u16) uVar2 * 60 >> 16) == 0) {
            iVar1 = 1;
        }
    }
    func_ov003_0217cabc(param_1, 0, 0x1ff, 1, 1, 1, 1, iVar1, 0x30, 0, 3, 0);
}
