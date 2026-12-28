/* compiler: 1.2/base */
/* func_0210cd54 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_0215bee8;
extern u32 data_0215bee0;
extern u32 data_0215bee4;
extern u16 data_0215bedc;
extern u16 data_0215bed4;
extern u32 data_02148aa0;
extern u16 data_0215bed0;
extern u16 data_0215bed8;

typedef struct {
    u8 unk_00[0x2e];
    u16 unk_30;
} Obj;

void func_021047b8(void);
void func_0210d8a4(u8 *p);

void func_0210d4d8(Obj *param_1, u32 param_2) {
    s32 iVar8;
    u16 sVar1;
    u16 sVar2;
    u32 *puVar10;

    func_021047b8();
    data_0215bee8 = param_2;
    data_0215bee0 = (u32) (u8 *) param_1;
    iVar8         = param_1->unk_30 - 1;
    data_0215bee4 = iVar8;
    if (iVar8 < 0) {
        return;
    }
    data_0215bedc = ((u16 *) &data_02148bf4)[iVar8];
    sVar1         = data_0215bedc;
    data_0215bed4 = 0;
    data_02148aa0 = 1;
    do {
        puVar10       = (u32 *) data_0215bee8;
        data_0215bed0 = *(u16 *) (*puVar10);
        sVar2         = data_0215bed0;
        data_0215bed8 = *(u16 *) (puVar10[1]);
        if (sVar2 == 0) {
            data_02148aa0 = 0;
        } else if (sVar2 == sVar1) {
            data_0215bed4 = data_0215bed8;
            data_02148aa0 = 0;
        } else if (data_0215bed8 == sVar1) {
            data_0215bed4 = sVar2;
            data_02148aa0 = 0;
        }
        data_0215bee8 = data_0215bee8 + 8;
    } while (data_02148aa0 != 0);
    if (data_0215bed4 != 0) {
        ((u16 *) &data_02148bf4)[iVar8] = data_0215bed4;
        func_0210d8a4((u8 *) param_1);
        return;
    }
}
