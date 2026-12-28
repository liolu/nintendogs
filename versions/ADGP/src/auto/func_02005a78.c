/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_lifetimes off" */
/* func_02005a78 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1a];
    s8 unk_1a;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    s16 unk_08;
    u8 unk_0a[0x2];
    u16 unk_0c;
    s16 unk_0e;
    u8 unk_10[0x4];
    u32 unk_14;
    u16 unk_18;
} Obj;

static inline void SwapB(u32 v, u8 *p) {
    *p = v;
}

void func_02005a78(u8 *param_1) {
    s32 iVar3;
    s32 iVar2;
    s32 bVar1;
    s32 j;
    s32 lim;
    u8 *pq;
    switch (((Obj *) param_1)->unk_04) {
        case 0:
            break;
        case 1:
            ((Obj *) param_1)->unk_0e = ((Obj *) param_1)->unk_0e - 1;
            if (((Obj *) param_1)->unk_0e > 0) {
                return;
            }
            bVar1                     = 1;
            iVar3                     = 0;
            ((Obj *) param_1)->unk_08 = ((Obj *) param_1)->unk_08 + 1;
            do {
                lim = (((Obj *) param_1)->unk_0c == 0) ? (0xbf - iVar3) / 8 : iVar3 / 8;
                if (((Obj *) param_1)->unk_08 >= lim) {
                    pq    = param_1 + iVar3;
                    iVar2 = ((Obj *) param_1)->unk_08 - lim;
                    iVar2 = (iVar2 > 8) ? 8 : iVar2;
                    SwapB(0x10 - ((iVar2 * 16) / 8), (u8 *) (pq + 0x1a));
                    if (((Unk1 *) pq)->unk_1a > 0) {
                        bVar1 = 0;
                    }
                } else {
                    pq                           = param_1 + iVar3;
                    *(u8 *) ((u8 *) (pq + 0x1a)) = (u8) 0x10;
                    bVar1                        = 0;
                }
                iVar3 = iVar3 + 1;
                if (((Obj *) param_1)->unk_06 == 0) {
                    SwapB(-((Unk1 *) pq)->unk_1a, (u8 *) (pq + 0x1a));
                }
            } while (iVar3 < 0xc0);
            if (bVar1 == 0) {
                return;
            }
            ((Obj *) param_1)->unk_04 = 2;
            ((Obj *) param_1)->unk_18 = 0;
            ((Obj *) param_1)->unk_14 = 0;
            return;
        case 2:
            break;
        case 3:
            bVar1                     = 1;
            j                         = 0;
            ((Obj *) param_1)->unk_08 = ((Obj *) param_1)->unk_08 + 1;
            do {
                lim = (((Obj *) param_1)->unk_0c == 0) ? j / 8 : (0xbf - j) / 8;
                if (((Obj *) param_1)->unk_08 >= lim) {
                    pq    = param_1 + j;
                    iVar2 = ((Obj *) param_1)->unk_08 - lim;
                    if (iVar2 > 8) {
                        iVar2 = 8;
                    }
                    SwapB(((iVar2 * 16) / 8), (u8 *) (pq + 0x1a));
                    if (((Unk1 *) pq)->unk_1a < 16) {
                        bVar1 = 0;
                    }
                } else {
                    pq                           = param_1 + j;
                    *(u8 *) ((u8 *) (pq + 0x1a)) = (u8) 0;
                    bVar1                        = 0;
                }
                j = j + 1;
                if (((Obj *) param_1)->unk_06 == 0) {
                    SwapB(-((Unk1 *) pq)->unk_1a, (u8 *) (pq + 0x1a));
                }
            } while (j < 0xc0);
            if (bVar1 != 0) {
                ((Obj *) param_1)->unk_04 = 0;
                ((Obj *) param_1)->unk_18 = 0x10;
                ((Obj *) param_1)->unk_14 = 0;
            }
            break;
    }
}
