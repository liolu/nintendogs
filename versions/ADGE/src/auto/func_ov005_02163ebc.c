/* compiler: 1.2/base */
/* func_ov005_02165e1c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
    u8 unk_30[0xf0];
    s32 unk_120;
    u8 unk_124[0xf0];
    s16 *unk_214;
} Obj;
extern u8 data_ov005_02165f14[];
extern u8 data_0215a02c[];
extern void func_ov005_02164090(void);
extern void func_020a7470(u8 *p);
extern s32 func_020c2b8c(s32 a);
extern s32 func_01ffdb08(s32 a);
extern s32 func_02028120(s32 a);
extern s32 func_020c2b08(s32 a);
extern void *func_0208129c(s32 a, s32 b, void *c);

void func_ov005_02163ebc(Obj *param_1) {
    s16 *psVar6;
    s32 iVar3;
    u32 uVar5;
    u32 *q;

    psVar6 = param_1->unk_214;
    func_020a7470((u8 *) param_1);
    iVar3                      = func_020c2b8c(-1);
    *psVar6                    = (s16) iVar3;
    iVar3                      = func_01ffdb08((s32) * param_1->unk_214);
    iVar3                      = func_02028120(iVar3);
    param_1->unk_120 = ((s32) (((s64) (*(s32 *) data_ov005_02165f14) * (iVar3) + 0x800) >> 12));
    iVar3                      = func_01ffdb08((s32) *psVar6);
    *(s32 *) (psVar6 + 4)      = func_020c2b08(iVar3);
    iVar3                      = func_02028120(iVar3);
    uVar5                      = ((s32) (((s64) iVar3 * (*(s32 *) data_ov005_02165f18) + 0x800) >> 12));
    iVar3                      = 0;
    param_1->unk_24  = uVar5;
    param_1->unk_28  = uVar5;
    param_1->unk_2c  = uVar5;
    {
        u32 local_20[3] = {0, 0, 0};
        q               = *(u32 **) data_0215a02c;
        if (q != NULL) {
            iVar3 = *(s32 *) q;
        }
        *(void **) (psVar6 + 2) = func_0208129c(iVar3, 0x28, local_20);
    }
    *(u32 *) (*(u8 **) (psVar6 + 2) + 0x6c) = (u32) func_ov005_02164090;
    *(u32 *) (*(u8 **) (psVar6 + 2) + 0x1c) = *(u32 *) (*(u8 **) (psVar6 + 2) + 0x1c) | 2;
}
