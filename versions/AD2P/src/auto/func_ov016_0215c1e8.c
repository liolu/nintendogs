/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_loop_invariants off" */
/* func_ov016_0215c388_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xd04];
    s32 unk_d04;
    s32 unk_d08;
} Obj;

extern void func_ov016_0215be60(void);

void func_ov016_0215c1e8(void) {
    s32 iVar3;
    s32 c;
    s32 j;
    s32 z;
    Obj *iVar7;
    s32 iVar6;
    s32 iVar5;
    s32 zc;
    s32 i;

    c  = 0xc04;
    i  = 0;
    zc = i;
    z  = i;
    do {
        j = zc;
        do {
            *(u8 *) ((u8 *) ((u32) i * 16) + (u32) data_ov016_0215d020 + j + c) = z;
            j++;
        } while (j < 16);
        i++;
    } while (i < 16);
    iVar7 = (Obj *) ((s32) data_ov016_0215d020);
    iVar3 = 0;
    if (0 < iVar7->unk_d08) {
        do {
            iVar5 = 0;
            if (0 < iVar7->unk_d04) {
                iVar6 = (iVar3 + 8) * 0x20;
                do {
                    *(u16 *) ((s32) iVar7 + (iVar6 + 8) * 2 + 4) = 1;
                    iVar7                                        = (Obj *) ((s32) data_ov016_0215d020);
                    iVar5++;
                    iVar6++;
                } while (iVar5 < iVar7->unk_d04);
            }
            iVar3++;
        } while (iVar3 < iVar7->unk_d08);
    }
    func_ov016_0215be60();
}
