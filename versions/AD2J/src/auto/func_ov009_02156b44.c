/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov011_0215c0e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02138578[];
extern u8 data_ov009_02157d60[];
extern u8 data_ov009_02157d18[];

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
} Unk6;

typedef struct {
    u8 unk_00[0x74];
    u32 unk_74;
} Unk5;

typedef struct {
    u8 unk_00[0x6];
    u8 unk_06;
} Unk4;

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Unk3;

typedef struct {
    u8 unk_00[0x864];
    u16 unk_864;
    u8 unk_866[0x4];
    u16 unk_86a;
    u16 unk_86c;
    u8 unk_86e[0x2];
    u32 unk_870;
    u32 unk_874;
    s16 unk_878;
} Unk2;

typedef struct {
    u8 unk_00[0x94];
    s32 unk_94;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 *unk_04;
    u16 unk_08;
    u8 unk_0a;
    u8 unk_0b[0x859];
    u16 unk_864;
    u8 unk_866[0xe];
    u32 unk_874;
} Obj;

extern u8 data_ov009_02157d84[];
extern u8 data_02149e3c[];
extern u8 data_0212ed90[];
extern u8 data_0212b400[];

extern void func_020fcb38(u8 *p);
extern void func_020fc6b4(u8 *p, u32 a, u32 b);
extern void func_02008c94(u8 *p);
extern void func_020094dc(u8 *p, s32 a, u32 b);
extern void func_020098f8(u8 *p, s32 a, u32 b, s32 c);
extern void func_020084d0(u32 a);
extern void func_01ffeaf8(u8 *p, s32 a, u32 b);
extern void func_0208e568(u8 *p, u32 n, u8 *s, u32 a);
extern u32 func_020fbad0(u8 *p);
extern void func_020ff320(u8 *p, u32 a);
extern void func_020fc7fc(u8 *p);
extern void func_0209b6f4(u8 *p);
extern void func_020ff170(u8 *p);
extern void func_0200969c(u8 *p, u32 a, u32 b, u32 c);

static inline void SwapB(u32 v, u8 *p) {
    *p = (u8) v;
}

void func_ov009_02156b44(void) {
    u32 nv;
    u32 uVar10;
    u8 *e;
    u32 iVar11;
    u8 *g;
    u32 b10;
    u16 *psVar5;
    u32 base74;
    u8 auStack_70[64];
    u32 uVar8;
    u32 auStack_30[3];
    u8 *S;
    u32 uVar4;
    u32 uVar1;
    s32 iVar7;
    u8 *st;

    S      = *(u8 **) data_ov009_02157d84;
    uVar10 = ((Obj *) S)->unk_874;
    st     = ((Obj *) S)->unk_04;
    uVar1  = ((Obj *) S)->unk_864;
    if (uVar10 != 0 && (u16) ((*(u16 *) data_02149e3c) & 1) != 0) {
        if (((Unk1 *) st)->unk_94 != 0) {
            func_020fcb38(st);
        } else {
            u32 e8 = ((Obj *) S)->unk_08;
            b10    = ((Obj *) S)->unk_0a;
            if ((s32) b10 < (s32) * (u16 *) (data_0212ed90 + e8 * 12 + 8) - 1) {
                nv = b10 + 1;
                SwapB(nv, S + 10);
            } else {
                ((Obj *) S)->unk_08 = (u16) (e8 + 1);
                if (*(u16 *) ((*(u8 **) data_ov009_02157d84) + 8) > 18) {
                    *(u16 *) ((*(u8 **) data_ov009_02157d84) + 8) = 0;
                }
                SwapB(0, (*(u8 **) data_ov009_02157d84) + 10);
            }
            func_020fc6b4(st, *(u16 *) ((*(u8 **) data_ov009_02157d84) + 8), *(u8 *) ((*(u8 **) data_ov009_02157d84) + 10));
            func_02008c94((*(u8 **) data_ov009_02157d84) + 0x87c);
            func_020094dc((*(u8 **) data_ov009_02157d84) + 0x87c, 0, (u32) ((*(u8 **) data_ov009_02157d84) + 8));
            iVar7  = 0;
            uVar4  = *(u16 *) ((*(u8 **) data_ov009_02157d84) + 0x864);
            iVar11 = (u32) ((*(u8 **) data_ov009_02157d84) + 0x87c);
            uVar10 = 0;
            do {
                uVar8 = uVar4;
                if (*(s16 *) ((*(u8 **) data_ov009_02157d84) + 0x866) < 3 &&
                    iVar7 != *(s16 *) ((*(u8 **) data_ov009_02157d84) + 0x866)) {
                    uVar8 = 0;
                }
                func_020098f8((u8 *) iVar11, iVar7, uVar8, uVar10);
                iVar7 = iVar7 + 1;
            } while (iVar7 < 3);
        }
    }
    if ((u16) ((*(u16 *) data_02149e3c) & 0x2000) != 0) {
        g                     = (*(u8 **) data_ov009_02157d84);
        ((Unk2 *) g)->unk_874 = ((Unk2 *) g)->unk_874 ^ 1;
    }
    if ((u16) ((*(u16 *) data_02149e3c) & 4) != 0) {
        g = (*(u8 **) data_ov009_02157d84);
        if (((Unk2 *) g)->unk_874 != 0) {
            ((Unk2 *) g)->unk_870 = ((Unk2 *) g)->unk_870 ^ 1;
        }
    }
    g     = (*(u8 **) data_ov009_02157d84);
    uVar4 = ((Unk2 *) g)->unk_86a;
    if (((Unk2 *) g)->unk_86c != uVar4) {
        func_020084d0(uVar4);
        *(u16 *) ((*(u8 **) data_ov009_02157d84) + 0x86c) = *(u16 *) ((*(u8 **) data_ov009_02157d84) + 0x86a);
    }
    if (*(u32 *) ((*(u8 **) data_ov009_02157d84) + 0x874) == 0) {
        g = (*(u8 **) data_ov009_02157d84);
        if ((u16) ((*(u16 *) data_02149e3c) & 0x40) != 0) {
            ((Unk2 *) g)->unk_878 = ((Unk2 *) g)->unk_878 + 1;
            if (*(s16 *) ((*(u8 **) data_ov009_02157d84) + 0x878) >= 3) {
                *(u16 *) ((*(u8 **) data_ov009_02157d84) + 0x878) = 0;
            }
        }
        if ((u16) ((*(u16 *) data_02149e3c) & 0x80) != 0) {
            *(s16 *) ((*(u8 **) data_ov009_02157d84) + 0x878) = *(s16 *) ((*(u8 **) data_ov009_02157d84) + 0x878) - 1;
            if (*(s16 *) ((*(u8 **) data_ov009_02157d84) + 0x878) < 0) {
                *(u16 *) ((*(u8 **) data_ov009_02157d84) + 0x878) = 2;
            }
        }
        if ((u16) ((*(u16 *) data_02149e3c) & 0x10) != 0) {
            *(s16 *) ((*(u8 **) data_ov009_02157d84) + 0x87a) = *(s16 *) ((*(u8 **) data_ov009_02157d84) + 0x87a) + 1;
            if (*(s16 *) ((*(u8 **) data_ov009_02157d84) + 0x87a) > 2) {
                *(u16 *) ((*(u8 **) data_ov009_02157d84) + 0x87a) = 0;
            }
        }
        if ((u16) ((*(u16 *) data_02149e3c) & 0x20) != 0) {
            *(s16 *) ((*(u8 **) data_ov009_02157d84) + 0x87a) = *(s16 *) ((*(u8 **) data_ov009_02157d84) + 0x87a) - 1;
            if (*(s16 *) ((*(u8 **) data_ov009_02157d84) + 0x87a) < 0) {
                *(u16 *) ((*(u8 **) data_ov009_02157d84) + 0x87a) = 2;
            }
        }
        {
            s32 pa = (s32) (s16) * (u16 *) (*(u8 **) ((*(u8 **) data_ov009_02157d84) + 4) + 0x7a) * 100 + (s32) data_02138578 +
                     0x16;
            s32 pb = *(s16 *) ((*(u8 **) data_ov009_02157d84) + 0x878);
            s32 pc = *(s16 *) ((*(u8 **) data_ov009_02157d84) + 0x87a);
            psVar5 = (u16 *) (pa + pb * 6 + pc * 2);
        }
        uVar10 = (((Unk3 *) data_02149e3c)->unk_06);
        if ((u16) (uVar10 & 1) != 0) {
            *(s16 *) psVar5 = *(s16 *) psVar5 + 1;
        } else if ((u16) (uVar10 & 2) != 0) {
            *(s16 *) psVar5 = *(s16 *) psVar5 - 1;
        }
        uVar10 = (((Unk3 *) data_02149e3c)->unk_06);
        if ((u16) (uVar10 & 0x400) != 0) {
            *(s16 *) psVar5 = *(s16 *) psVar5 + 0x100;
        } else if ((u16) (uVar10 & 0x800) != 0) {
            *(s16 *) psVar5 = *(s16 *) psVar5 - 0x100;
        }
    }
    if ((u16) ((((Unk3 *) data_02149e3c)->unk_06) & 0x100) != 0) {
        *(u16 *) ((*(u8 **) data_ov009_02157d84) + 0x864) = *(u16 *) ((*(u8 **) data_ov009_02157d84) + 0x864) + 1;
        if (*(u16 *) ((*(u8 **) data_ov009_02157d84) + 0x864) >= 0x266) {
            *(u16 *) ((*(u8 **) data_ov009_02157d84) + 0x864) = 0;
        }
    }
    if ((u16) ((((Unk3 *) data_02149e3c)->unk_06) & 0x200) != 0) {
        if (*(u16 *) ((*(u8 **) data_ov009_02157d84) + 0x864) != 0) {
            *(u16 *) ((*(u8 **) data_ov009_02157d84) + 0x864) = *(u16 *) ((*(u8 **) data_ov009_02157d84) + 0x864) - 1;
        } else {
            *(u16 *) ((*(u8 **) data_ov009_02157d84) + 0x864) = 0x265;
        }
    }
    if (((Unk1 *) st)->unk_94 != 0) {
        g = (*(u8 **) data_ov009_02157d84);
        if (uVar1 != ((Unk2 *) g)->unk_864) {
            e = (u8 *) ((s32) ((Unk2 *) g)->unk_864 * 24 + (s32) data_0212b400);
            if (((Unk4 *) e)->unk_06 == 0) {
                func_01ffeaf8(*(u8 **) ((*(u8 **) data_ov009_02157d84) + 4), 0,
                              *(u16 *) ((*(u8 **) data_ov009_02157d84) + 0x864));
            } else {
                u8 *m  = *(u8 **) (*(u8 **) ((*(u8 **) data_ov009_02157d84) + 4) + 0x94);
                base74 = ((Unk5 *) m)->unk_74;
                func_0208e568(auStack_70, 0x40, data_ov009_02157d60, *(u32 *) e);
                func_020ff320(m, func_020fbad0(auStack_70));
                {
                    u32 iVar11b = 0;
                    u32 uVar4b  = *(u16 *) ((*(u8 **) data_ov009_02157d84) + 0x864);
                    u32 uVar10b = 0;
                    u32 uVar8b;
                    s32 iVar7b = 0;
                    iVar11b    = (u32) ((*(u8 **) data_ov009_02157d84) + 0x87c);
                    do {
                        uVar8b = uVar4b;
                        if (*(s16 *) ((*(u8 **) data_ov009_02157d84) + 0x866) < 3 &&
                            iVar7b != *(s16 *) ((*(u8 **) data_ov009_02157d84) + 0x866)) {
                            uVar8b = 0;
                        }
                        func_020098f8((u8 *) iVar11b, iVar7b, uVar8b, uVar10b);
                        iVar7b = iVar7b + 1;
                    } while (iVar7b < 3);
                }
                SwapB(0, (u8 *) base74 + 0x14);
            }
        }
    }
    func_020fc7fc(st);
    func_0209b6f4(data_ov009_02157d18);
    func_020ff170(*(u8 **) (*(u8 **) data_ov009_02157d84));
    {
        u32 *m2 = (u32 *) (u8 *) ((Unk1 *) st)->unk_94;
        s32 k;
        u8 *q;
        if (m2 == 0) {
            return;
        }
        q = (u8 *) m2[0x1d];
        k = 0;
        do {
            auStack_30[k] = ((Unk6 *) q)->unk_20;
            k             = k + 1;
        } while (k < 3);
        func_0200969c((*(u8 **) data_ov009_02157d84) + 0x87c, 0, (u32) auStack_30,
                      *(u16 *) ((*(u8 **) data_ov009_02157d84) + 0x86e));
    }
}
