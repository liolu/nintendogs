/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0208e2e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    int unk_04;
    u32 unk_08;
} Obj;

extern u32 func_02003928(int *a, int b);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_0208e238(int *param_1, int param_2) {
    int iVar4;
    int iVar3;
    u32 uVar2;
    u8 *puVar5;

    ((Obj *) data_02159708)->unk_04 = param_2;
    uVar2                           = func_02003928(param_1, param_2 << 2);
    iVar4                           = 0;
    ((Obj *) data_02159708)->unk_08 = uVar2;
    if (0 < param_2) {
        iVar3 = 0;
        do {
            iVar4  = iVar4 + 1;
            puVar5 = (u8 *) ((int) ((Obj *) data_02159708)->unk_08 + iVar3);
            SwapByte(0xff, puVar5);
            SwapByte(0, puVar5 + 1);
            SwapByte(0, puVar5 + 2);
            SwapByte(0, puVar5 + 3);
            iVar3 = iVar3 + 4;
        } while (iVar4 < param_2);
    }
}
