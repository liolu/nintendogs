/* compiler: 1.2/base */
/* func_ov005_0216702c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
    u8 unk_30[0x1e4];
    s16 *unk_214;
} Obj;

void func_020a7470(u8 *p);
s32 func_020c2b8c(s32 a);
s32 func_01ffdb08(s32 a);
u32 func_020c2b08(s32 a);
s32 func_02028120(s32 a);
s32 *func_0208129c(s32 a, s32 b, s32 *c);
s32 func_02027f68(s32 a, s32 b);
void func_02027f30(s32 a, s32 b, s32 c);
void func_ov005_02165ad0(void);
void func_ov005_02165964(void);
void func_ov005_02165784(void);
void func_ov005_02165598(void);

void func_ov005_021650ec(Obj *param_1) {
    s16 *psVar8     = param_1->unk_214;
    s32 local_20[3] = {0, 0, 0};
    s32 iVar4;
    s32 iVar5;
    s32 *piVar6;
    Unk1 *pq;
    u32 uVar7;
    u32 bVar3;
    s64 lVar1;

    func_020a7470((u8 *) param_1);
    iVar4                 = func_020c2b8c(-1);
    psVar8[0]             = (s16) iVar4;
    iVar4                 = func_01ffdb08((s32) psVar8[0]);
    bVar3                 = func_020c2b08(iVar4);
    *(u32 *) (psVar8 + 2) = bVar3;
    iVar5                 = func_02028120(iVar4);
    lVar1                 = (s64) iVar5 * (s64) data_ov005_02165f94 + 0x800;
    iVar5                 = 0;
    uVar7                 = (u32) ((u64) lVar1 >> 12);
    param_1->unk_24       = uVar7;
    param_1->unk_28       = uVar7;
    param_1->unk_2c       = uVar7;
    if (*(s32 *) (psVar8 + 4) == 0) {
        iVar5                                           = (data_02159ef4 != 0) ? *data_02159ef4 : 0;
        piVar6                                          = func_0208129c(iVar5, 0x57, local_20);
        *(s32 **) (psVar8 + 4)                          = piVar6;
        pq                                              = (Unk1 *) (*(s32 **) (psVar8 + 4));
        pq->unk_1c                                      = pq->unk_1c | 2;
        *(u32 *) ((u8 *) *(s32 **) (psVar8 + 4) + 0x6c) = (u32) func_ov005_02165ad0;
    }
    if (*(s32 *) (psVar8 + 6) == 0) {
        iVar5                                           = (data_02159ef4 != 0) ? *data_02159ef4 : 0;
        piVar6                                          = func_0208129c(iVar5, 0x37, local_20);
        *(s32 **) (psVar8 + 6)                          = piVar6;
        pq                                              = (Unk1 *) (*(s32 **) (psVar8 + 6));
        pq->unk_1c                                      = pq->unk_1c | 2;
        *(u32 *) ((u8 *) *(s32 **) (psVar8 + 6) + 0x6c) = (u32) func_ov005_02165964;
    }
    if (*(s32 *) (psVar8 + 8) == 0) {
        iVar5                                           = (data_02159ef4 != 0) ? *data_02159ef4 : 0;
        piVar6                                          = func_0208129c(iVar5, 0x6f, local_20);
        *(s32 **) (psVar8 + 8)                          = piVar6;
        pq                                              = (Unk1 *) (*(s32 **) (psVar8 + 8));
        pq->unk_1c                                      = pq->unk_1c | 2;
        *(u32 *) ((u8 *) *(s32 **) (psVar8 + 8) + 0x6c) = (u32) func_ov005_02165784;
    }
    if (*(s32 *) (psVar8 + 10) == 0) {
        iVar5                                            = (data_02159ef4 != 0) ? *data_02159ef4 : 0;
        piVar6                                           = func_0208129c(iVar5, 0x70, local_20);
        *(s32 **) (psVar8 + 10)                          = piVar6;
        pq                                               = (Unk1 *) (*(s32 **) (psVar8 + 10));
        pq->unk_1c                                       = pq->unk_1c | 2;
        *(u32 *) ((u8 *) *(s32 **) (psVar8 + 10) + 0x6c) = (u32) func_ov005_02165598;
    }
    iVar5 = func_02027f68(iVar4, 7);
    if (iVar5 > 0x2648) {
        func_02027f30(iVar4, 7, 0x2648);
    }
}
