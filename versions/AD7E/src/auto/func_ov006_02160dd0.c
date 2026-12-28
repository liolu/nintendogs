/* compiler: 1.2/base */
/* func_ov006_02162d30 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x26c];
    s32 unk_26c;
    s32 unk_270;
    s32 unk_274;
} Obj;
extern u8 data_0214fb80[];
extern u8 data_0214fb88[];
extern u8 *func_0200c508(s32 a, s32 b);
extern void func_020685f8(u8 *a, u8 *b, s32 *c);
extern s32 func_02009fa8(s32 *a, s32 *b);
extern s32 func_02027ebc(u8 *p, s32 a);

void func_ov006_02160dd0(Obj *param_1) {
    s32 blk[7];
    s32 bVar3;
    s32 iVar8;
    s32 iVar7;
    Unk1 *iVar6;
    s32 iVar4;
    s32 iVar5;

    iVar6 = (Unk1 *) 0;
    iVar8 = 0;
    iVar7 = 0x384000;
    if (0 < *(s16 *) (*(u8 **) (*(u8 **) data_0214fb80 + 0x20) + 0x2e)) {
        do {
            iVar4 = (s32) func_0200c508(11, iVar8);
            if (iVar4 != 0) {
                func_020685f8((u8 *) iVar4 + 8, (u8 *) param_1 + 0x2a0, &blk[0]);
                func_020685f8(*(u8 **) data_0214fb88 + 0x74, (u8 *) param_1 + 0x2a0, &blk[3]);
                bVar3 = func_02009fa8(&blk[0], &blk[3]);
                if (bVar3) {
                    iVar5 = ((s32) (((s64) (blk[0]) * (blk[0]) + 0x800) >> 12)) +
                            ((s32) (((s64) (blk[2]) * (blk[2]) + 0x800) >> 12));
                    if (iVar5 < iVar7) {
                        iVar7 = iVar5;
                        iVar6 = (Unk1 *) iVar4;
                    }
                }
            }
            iVar8 = (s16) (iVar8 + 1);
        } while (iVar8 < *(s16 *) (*(u8 **) (*(u8 **) data_0214fb80 + 0x20) + 0x2e));
    }
    if ((s32) iVar6 != 0) {
        s32 d1;
        s32 d2;
        s32 d3;

        iVar8            = func_02027ebc((u8 *) param_1, 0);
        iVar8            = 0x333 + (iVar8 * 0x2752 >> 15);
        d1               = param_1->unk_26c - iVar6->unk_08;
        param_1->unk_26c = iVar6->unk_08 + ((s32) (((s64) d1 * (iVar8) + 0x800) >> 12));
        d2               = param_1->unk_270 - iVar6->unk_0c;
        param_1->unk_270 = iVar6->unk_0c + ((s32) (((s64) d2 * (iVar8) + 0x800) >> 12));
        d3               = param_1->unk_274 - iVar6->unk_10;
        param_1->unk_274 = iVar6->unk_10 + ((s32) (((s64) d3 * (iVar8) + 0x800) >> 12));
    }
}
