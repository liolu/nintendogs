/* compiler: 1.2/base */
/* func_ov003_0217783c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_02039028(int p);
extern void func_020a82fc(int a, int *b);
extern void func_01ff832c(u32 a, int *b, int *c, int *d);
extern void func_02037050(int p, int q);
extern void func_02022b6c(int p);
extern void func_ov003_02175b60(int p, int a, int b, int c, int d, int e, int f, int g, int h, int i, int j, int k);

void func_ov003_021737e4(u32 param_1) {
    int local[3];
    u32 uVar2;
    int iVar1;
    u32 *piVar;

    func_02039028(param_1);
    func_020a82fc(data_0214b900, (int *) (param_1 + 0x3b4));
    local[0] = ((Obj *) data_0214ecd8)->unk_4c;
    local[1] = ((Obj *) data_0214ecd8)->unk_58;
    local[2] = ((Obj *) data_0214ecd8)->unk_64;
    func_01ff832c(0x1000, local, (int *) (param_1 + 0x3b4), (int *) (param_1 + 0x278));
    func_02037050(param_1, 0x300);
    func_02022b6c(param_1);
    iVar1 = 0;
    if (((Unk1 *) param_1)->unk_fc > 100) {
        piVar  = ((u32 *) data_0214b904);
        uVar2  = *piVar * 0x10dcd + 1;
        *piVar = uVar2;
        if ((u16) ((u32) (u16) uVar2 * 60 >> 16) == 0) {
            iVar1 = 1;
        }
    }
    func_ov003_02175b60(param_1, 0, 0x1ff, 1, 1, 1, 1, iVar1, 0x30, 0, 3, 0);
}
