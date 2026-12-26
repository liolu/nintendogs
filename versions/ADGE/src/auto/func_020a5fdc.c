/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_020bc3d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x18];
    s16 unk_20;
} Obj;

typedef volatile s16 vs16;

extern u8 *data_021555f8;
extern void func_020a7124(s32 p, u32 v);

void func_020a5fdc(void) {
    s32 iVar3;
    u32 uVar1;
    Obj *iVar4;
    s32 iVar2;
    s32 n;
    register u32 one = 1;

    iVar4 = (Obj *) data_021555f8;
    n     = iVar4->unk_20;
    uVar1 = (one + 6) & 0xff;
    iVar3 = 0;
    if (n > 0) {
        do {
            if (iVar3 < 0) {
                goto zc;
            }
            if (*(s16 *) ((u8 *) iVar4 + 0x20) > iVar3) {
                goto ld;
            }
        zc:
            iVar2 = 0;
            goto jn;
        ld:
            iVar2 = *(s32 *) ((u8 *) iVar4 + (u32) iVar3 * 4 + 4);
        jn:
            if (iVar2 != 0) {
                uVar1 = (uVar1 + 1) & 0xff;
            }
            iVar3 = (s16) (iVar3 + 1);
        } while (iVar3 < *(vs16 *) ((u8 *) iVar4 + 0x20));
    }
    if (n <= 0) {
        iVar3 = 0;
    } else {
        iVar3 = iVar4->unk_04;
    }
    if (iVar3 == 0) {
        return;
    }
    func_020a7124(iVar3, (uVar1 + 1) & 0xff);
}
