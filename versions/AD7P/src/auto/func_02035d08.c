/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02035c98 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0213c082[];

typedef struct {
    u8 unk_00[0x38];
    u16 unk_38;
    u8 unk_3a[0x26];
    s32 unk_60;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x2];
    s8 unk_8b;
    u8 unk_8c;
    s8 unk_8d;
    u8 unk_8e[0x6];
    s8 unk_94;
    u8 unk_95[0x5b];
    s16 unk_f0;
    u8 unk_f2[0x4c];
    s16 unk_13e;
} Obj;
extern void func_02035b10(u8 *p);
extern void func_020361a8(u8 *p, s32 *a, s32 b, s32 c);
extern void func_0203602c(u8 *p, s32 *a, s32 b, s32 c);
extern void func_02035ed4(u8 *p, s32 *a, s32 b, s32 c);
extern s32 func_0200c16c(s32 a);
extern void func_0200c158(s32 a, s32 *b);
extern s32 func_02009c40(s32 *a, s32 *b);

static inline u32 SwapRet(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

typedef struct {
    s32 w[3];
} T3;

void func_02035d08(u8 *param_1, s32 param_2) {
    s32 iVar5;
    u32 uVar3;
    u8 *p;
    s32 pe;
    s32 st[4];
    s32 iVar4;
    s32 iVar2;
    s32 bVar2;
    s32 x;
    u32 r;

    p  = param_1;
    pe = param_2;
    if (((Obj *) p)->unk_88 != ((Unk1 *) data_0214fc88)->unk_38) {
        return;
    }
    x = ((Obj *) p)->unk_f0;
    if (x < 10) {
        goto zero;
    }
    if (x < 111) {
        bVar2 = 1;
        goto range_done;
    }
zero:
    bVar2 = 0;
range_done:
    if (bVar2) {
        func_02035b10(p);
        return;
    }
    st[0]                = 0;
    ((Obj *) p)->unk_13e = -1;
    if (((Obj *) p)->unk_8b != 5) {
        func_020361a8(p, &st[0], 1, pe);
        func_0203602c(p, &st[0], 1, pe);
        func_02035ed4(p, &st[0], 1, pe);
        iVar5 = ((Unk1 *) data_0214fc88)->unk_60;
        if (iVar5 != 0 && func_0200c16c(iVar5) == 1) {
            uVar3 = data_0213c082[((Obj *) p)->unk_8d];
            func_0200c158(iVar5, &st[1]);
            iVar4 = func_02009c40(&st[1], (s32 *) (p + 0x2a0));
            iVar2 = iVar4 - uVar3 * (uVar3 << 14);
            if (iVar2 < st[0]) {
                iVar4 = 0;
                do {
                    if (*(s16 *) (p + iVar4 * 2 + 0x140) == 0xb) {
                        bVar2 = 0;
                        goto found;
                    }
                    iVar4 = (s16) (iVar4 + 1);
                } while (iVar4 < 2);
                bVar2 = 1;
            found:
                if (bVar2) {
                    st[0]                = iVar2;
                    ((Obj *) p)->unk_13e = 0xb;
                }
                if (pe != 0) {
                    *(T3 *) (p + 0x3b4) = *(T3 *) &st[1];
                }
            }
        }
    }
    if (pe == 0) {
        return;
    }
    if (((Obj *) p)->unk_13e != -1) {
        r = SwapRet(((Obj *) p)->unk_94, p + 0x93);
    } else {
        r = SwapRet(0, p + 0x93);
    }
}
