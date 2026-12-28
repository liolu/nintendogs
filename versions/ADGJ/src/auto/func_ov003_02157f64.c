/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215d504 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk5;

typedef struct {
    u8 unk_00[0x10];
    void *unk_10;
} Unk4;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x10];
    s32 unk_20;
    u8 unk_24[0x3370];
    s32 unk_3394;
    s32 unk_3398;
    u8 unk_339c[0x38];
    s32 unk_33d4;
    s32 unk_33d8;
    u8 unk_33dc[0x2e8];
    u8 *unk_36c4;
} Unk3;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b;
    u8 unk_0c;
} Unk2;

typedef struct {
    u8 unk_00[0x2264];
    s32 unk_2264;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u8 unk_08[0x12ec];
    s32 unk_12f4;
    u8 unk_12f8[0x20a4];
    s32 unk_339c;
    u8 unk_33a0[0x34];
    s32 unk_33d4;
    s32 unk_33d8;
    u8 unk_33dc[0x2e8];
    u8 *unk_36c4;
} Obj;

typedef struct {
    s32 w0;
    u16 h4;
    s16 h6;
    s16 h8;
    u16 h10;
    s32 w12;
} Blk;

extern Blk data_ov003_0216a85c;
extern Blk data_ov003_0216a86c;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

extern void func_020ec3d0(s32 a, s32 b, void *c, void *d, s32 e, s32 f);

void func_ov003_02157f64(void) {
    Blk A;
    Blk B;
    u8 *pc;
    u8 *base;
    s32 iVar5;
    s32 iVar6;
    u8 bVar1;
    u8 bVar2;
    u8 *iVar8;
    u32 uVar9;
    u32 pv;
    u32 uq;
    u32 ux;
    u8 *G;
    s32 cnt;

    A  = data_ov003_0216a85c;
    pc = data_ov003_0216ac60;
    if (*(s8 *) pc == 4) {
        iVar5 = 0x20;
        if (((Obj *) pc)->unk_339c >= 0x19a && ((Obj *) pc)->unk_339c < 0x1000) {
            iVar8 = ((Obj *) pc)->unk_36c4;
            bVar1 = pc[0x1c];
            cnt   = ((Unk1 *) iVar8)->unk_2264;
            iVar6 = (s32) (iVar8 + cnt * 2);
            bVar2 = ((Unk2 *) iVar6)->unk_0c;
            if (0 < cnt) {
                bVar1 = ((Unk2 *) iVar6)->unk_0a;
            }
            if (bVar2 <= bVar1) {
                goto SW1;
            }
            base = iVar8 + 0x2000;
            SwapByte(0, base + 0x317);
            goto SWE;
        SW1:
            if (bVar2 < bVar1) {
                base = iVar8 + 0x2000;
                SwapByte(1, base + 0x317);
            }
        SWE:;
        }
        G = data_ov003_0216ac60;
        if (((Unk3 *) G)->unk_0c != 0) {
            if (*(u8 *) (((Unk3 *) G)->unk_36c4 + 0x2317) == 0) {
                iVar5 = 0x22;
            }
        } else {
            if (*(u8 *) (((Unk3 *) G)->unk_36c4 + 0x2317) != 0) {
                iVar5 = 0x21;
            } else {
                iVar5 = 0x23;
            }
        }
        G    = data_ov003_0216ac60;
        A.h6 = ((Unk3 *) G)->unk_3394 + 4;
        A.h8 = ((Unk3 *) G)->unk_3398 + 4;
        func_020ec3d0(((Unk3 *) G)->unk_33d8, ((Unk3 *) G)->unk_33d4, ((Unk4 *) data_021554a8)->unk_10, &A, 0, iVar5);
        return;
    }
    if (((Obj *) pc)->unk_12f4 != 0) {
        A.h6 = (u16) (((Obj *) pc)->unk_36c4)[0] * 8 - *(s16 *) (((Obj *) pc)->unk_36c4 + 2) + 4;
        A.h8 = (u16) (((Obj *) pc)->unk_36c4)[1] * 8 - *(s16 *) (((Obj *) pc)->unk_36c4 + 4) + 4;
        func_020ec3d0(((Obj *) pc)->unk_33d8, ((Obj *) pc)->unk_33d4, ((Unk4 *) data_021554a8)->unk_10, &A, 0, 0xe);
        return;
    }
    A.h6 = (u16) (((Obj *) pc)->unk_36c4)[0] * 8 - *(s16 *) (((Obj *) pc)->unk_36c4 + 2) + 14;
    A.h8 = (u16) (((Obj *) pc)->unk_36c4)[1] * 8 - *(s16 *) (((Obj *) pc)->unk_36c4 + 4) - 3;
    if (*(s32 *) (((Obj *) pc)->unk_36c4 + 8) == 0) {
        B     = data_ov003_0216a86c;
        pv    = ((Obj *) pc)->unk_04;
        uq    = pv / 60u;
        ux    = pv % 60u;
        uVar9 = (ux * 4u) / 30u;
        if (uVar9 >= 4) {
            uVar9 = 8 - uVar9;
        }
        B.h6 = A.h6 - 18;
        G    = data_ov003_0216ac60;
        B.h8 = A.h8 - 12 + uVar9;
        func_020ec3d0(((Unk3 *) G)->unk_33d8, ((Unk3 *) G)->unk_33d4, ((Unk4 *) data_021554a8)->unk_10, &B, 0, 0xd);
    }
    iVar6 = (((Unk5 *) data_ov003_0216ac60)->unk_0c != 0) ? 11 : 12;
    G     = data_ov003_0216ac60;
    func_020ec3d0(((Unk3 *) G)->unk_33d8, ((Unk3 *) G)->unk_33d4, ((Unk4 *) data_021554a8)->unk_10, &A, 0, iVar6);
    G = data_ov003_0216ac60;
    if (((Unk3 *) G)->unk_20 == 0) {
        return;
    }
    A.h6  = (u16) (((Unk3 *) G)->unk_36c4)[0] * 8 - *(s16 *) (((Unk3 *) G)->unk_36c4 + 2) + 4;
    A.h8  = (u16) (((Unk3 *) G)->unk_36c4)[1] * 8 - *(s16 *) (((Unk3 *) G)->unk_36c4 + 4) + 4;
    iVar6 = (((Unk3 *) G)->unk_0c != 0) ? 9 : 10;
    G     = data_ov003_0216ac60;
    func_020ec3d0(((Unk3 *) G)->unk_33d8, ((Unk3 *) G)->unk_33d4, ((Unk4 *) data_021554a8)->unk_10, &A, 0, iVar6);
}
