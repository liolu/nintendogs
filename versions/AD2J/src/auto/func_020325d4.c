/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02032890 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x20];
    u16 unk_20;
} Unk1;

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x5f];
    s16 unk_e8;
    u8 pad_ea[0x6];
    s16 unk_f0;
    u8 pad_f2[0x2e];
    u16 unk_120;
} Obj;

extern u8 data_0214a674[];

static inline u32 SwapR(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_020325d4(u8 *param_1, u32 param_2, u32 param_3) {

    if (((Obj *) param_1)->unk_88 != *(s8 *) (*(u8 **) data_0214a674 + 12)) {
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
        iVar4 = ((Obj *) param_1)->unk_e8;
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
        iVar4 = ((Obj *) param_1)->unk_e8;
        if (iVar4 < 0x477) {
            goto aA4;
        }
        if (iVar4 <= 0x47d) {
            bVar3 = 0;
            goto aTail;
        }
    aA4:
        if (iVar4 < 0x4c6) {
            goto aC0;
        }
        if (iVar4 <= 0x4c9) {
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
                u8 *pa     = param_1 + 0xbe;
                *(u8 *) pa = (u8) z;
            }
            pq                        = param_1 + 256;
            ((Unk1 *) pq)->unk_20     = z;
            ((Obj *) param_1)->unk_f0 = param_2;
            {
                u8 *pb;
                pb = (__typeof__(pb)) ((u32) param_1 + (0xc4));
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
    iVar4 = ((Obj *) param_1)->unk_e8;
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
    iVar4 = ((Obj *) param_1)->unk_e8;
    if (iVar4 < 0x477) {
        goto bA4;
    }
    if (iVar4 <= 0x47d) {
        bVar3 = 0;
        goto bTail;
    }
bA4:
    if (iVar4 < 0x4c6) {
        goto bC0;
    }
    if (iVar4 <= 0x4c9) {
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
    SwapR(1, param_1 + 0xbe);
    ((Obj *) param_1)->unk_120 = 0;
    ((Obj *) param_1)->unk_f0  = param_2;
    {
        u8 *pb;
        pb = (__typeof__(pb)) ((u32) param_1 + (0xc4));
        {
            SwapR(param_3, pb);
            return;
        }
    }
}
}
