/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02028f5c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x12];
    u16 unk_12;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x61];
    s16 unk_ea;
    u8 unk_ec[0x4];
    s16 unk_f0;
    u8 unk_f2[0x20];
    u16 unk_112;
} Obj;

extern u8 data_0214f464[];

static inline u32 SwapR(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02028f5c(u8 *param_1, u32 param_2, u32 param_3) {

    if (((Obj *) param_1)->unk_88 != *(s8 *) (*(u8 **) data_0214f464 + 7)) {
        goto copyB;
    }
    {
        s16 sVar1;
        s32 iVar4;
        s32 bVar3;

        sVar1 = ((Obj *) param_1)->unk_f0;
        if (sVar1 < 4) {
            goto a38;
        }
        if (sVar1 <= 8) {
            bVar3 = 1;
            goto a78;
        }
    a38:
        if (sVar1 == 0x57) {
            bVar3 = 1;
            goto a78;
        }
        iVar4 = ((Obj *) param_1)->unk_ea;
        if (iVar4 < 15) {
            goto a5c;
        }
        if (iVar4 <= 75) {
            bVar3 = 1;
            goto a78;
        }
    a5c:
        if (iVar4 < 0x119) {
            goto a74;
        }
        if (iVar4 <= 316) {
            bVar3 = 1;
            goto a78;
        }
    a74:
        bVar3 = 0;
    a78:
        if (bVar3 != 0) {
            bVar3 = 0;
            goto aTail;
        }
        iVar4 = ((Obj *) param_1)->unk_ea;
        if (iVar4 < 0x478) {
            goto aA4;
        }
        if (iVar4 <= 0x47e) {
            bVar3 = 0;
            goto aTail;
        }
    aA4:
        if (iVar4 < 0x4c7) {
            goto aC0;
        }
        if (iVar4 <= 0x4ca) {
            bVar3 = 0;
            goto aTail;
        }
    aC0:
        if (sVar1 == 0x53) {
            bVar3 = 0;
            goto aTail;
        }
        if (sVar1 == 0x54) {
            bVar3 = 0;
        } else {
            bVar3 = 1;
        }
    aTail:
        if (bVar3 == 0) {
            return;
        }
        {
            u16 z = 0;
            u8 *pq;
            {
                u8 *pa     = param_1 + 0xa8;
                *(u8 *) pa = (u8) z;
            }
            pq                        = param_1 + 256;
            ((Unk1 *) pq)->unk_12     = z;
            ((Obj *) param_1)->unk_f0 = param_2;
            {
                u8 *pb;
                pb = (__typeof__(pb)) ((u32) param_1 + (165));
                {
                    SwapR(param_3, pb);
                    return;
                }
            }
        }
    }
copyB: {
    s16 sVar1;
    s32 iVar4;
    s32 bVar3;
    sVar1 = ((Obj *) param_1)->unk_f0;
    if (sVar1 < 4) {
        goto b38;
    }
    if (sVar1 <= 8) {
        bVar3 = 1;
        goto b78;
    }
b38:
    if (sVar1 == 0x57) {
        bVar3 = 1;
        goto b78;
    }
    iVar4 = ((Obj *) param_1)->unk_ea;
    if (iVar4 < 15) {
        goto b5c;
    }
    if (iVar4 <= 75) {
        bVar3 = 1;
        goto b78;
    }
b5c:
    if (iVar4 < 0x119) {
        goto b74;
    }
    if (iVar4 <= 316) {
        bVar3 = 1;
        goto b78;
    }
b74:
    bVar3 = 0;
b78:
    if (bVar3 != 0) {
        bVar3 = 0;
        goto bTail;
    }
    iVar4 = ((Obj *) param_1)->unk_ea;
    if (iVar4 < 0x478) {
        goto bA4;
    }
    if (iVar4 <= 0x47e) {
        bVar3 = 0;
        goto bTail;
    }
bA4:
    if (iVar4 < 0x4c7) {
        goto bC0;
    }
    if (iVar4 <= 0x4ca) {
        bVar3 = 0;
        goto bTail;
    }
bC0:
    if (sVar1 == 0x53) {
        bVar3 = 0;
        goto bTail;
    }
    if (sVar1 == 0x54) {
        bVar3 = 0;
    } else {
        bVar3 = 1;
    }
bTail:
    if (bVar3 == 0) {
        return;
    }
    SwapR(1, param_1 + 0xa8);
    ((Obj *) param_1)->unk_112 = 0;
    ((Obj *) param_1)->unk_f0  = param_2;
    {
        u8 *pb;
        pb = (__typeof__(pb)) ((u32) param_1 + (165));
        {
            SwapR(param_3, pb);
            return;
        }
    }
}
}
