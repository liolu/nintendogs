/* compiler: 1.2/base */
/* func_02105838 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_0215a074;
extern u32 data_0215a070;
extern u32 data_0215a078;
extern u16 data_0215a064;
extern u16 data_0215a068;
extern u32 data_02147f28;
extern u16 data_0215a060;
extern u16 data_0215a06c;

typedef struct {
    u8 unk_00[0x30];
    u16 unk_30;
} Obj;

void func_0210e848(void);
void func_021171dc(u8 *p);

void func_02116eb0(Obj *param_1, u32 param_2) {
    s32 iVar8;
    u16 sVar1;
    u16 sVar2;
    u32 *puVar10;

    func_0210e848();
    data_0215a074 = param_2;
    data_0215a070 = (u32) (u8 *) param_1;
    iVar8         = param_1->unk_30 - 1;
    data_0215a078 = iVar8;
    if (iVar8 < 0) {
        return;
    }
    data_0215a064 = ((u16 *) &data_02148020)[iVar8];
    sVar1         = data_0215a064;
    data_0215a068 = 0;
    data_02147f28 = 1;
    do {
        puVar10       = (u32 *) data_0215a074;
        data_0215a060 = *(u16 *) (*puVar10);
        sVar2         = data_0215a060;
        data_0215a06c = *(u16 *) (puVar10[1]);
        if (sVar2 == 0) {
            data_02147f28 = 0;
        } else if (sVar2 == sVar1) {
            data_0215a068 = data_0215a06c;
            data_02147f28 = 0;
        } else if (data_0215a06c == sVar1) {
            data_0215a068 = sVar2;
            data_02147f28 = 0;
        }
        data_0215a074 = data_0215a074 + 8;
    } while (data_02147f28 != 0);
    if (data_0215a068 != 0) {
        ((u16 *) &data_02148020)[iVar8] = data_0215a068;
        func_021171dc((u8 *) param_1);
        return;
    }
}
