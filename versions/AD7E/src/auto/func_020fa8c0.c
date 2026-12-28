/* compiler: 1.2/base */
/* func_020e4f4c_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x18];
    s32 *unk_18;
    u8 unk_1c[0x4];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
} Unk4;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    u8 unk_10[0x4];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
} Unk3;

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
    u8 unk_8a[0x6];
    s16 unk_90;
    u8 unk_92[0xa];
    s16 unk_9c;
    u8 unk_9e[0x2];
    u16 unk_a0;
    u8 unk_a2[0xa];
    s32 unk_ac;
    s32 unk_b0;
    s32 unk_b4;
    s32 unk_b8;
    s32 unk_bc;
    s32 unk_c0;
    s32 unk_c4;
    u8 unk_c8[0xc4];
    u32 unk_18c;
    u8 unk_190[0x84];
    s32 unk_214;
} Unk2;

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
    s32 unk_c0;
    s32 unk_c4;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    s32 *unk_18;
    u8 unk_1c[0x4];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern u8 data_0215ba70[];
extern u8 data_0215ba64[];
extern u8 data_0215ba60[];
extern u8 data_021577c0[];
extern u8 data_0214ee9c[];
extern void func_02081898(s32 a, s32 *b);
extern void func_0208192c(s32 a, s32 b, u8 *c);
extern s32 func_02091328(void);
extern void func_020b576c(s32 a, s32 *b, u32 *c);
extern void func_0211436c(u8 *a, s32 b, s32 *c);
extern s32 func_0209af80(u8 *p);
extern void func_02044d10(s16 a);
extern s32 func_01ffdb08(s32 a);
extern s32 func_0209d2e4(s32 a, s32 *b, u32 c, s32 *d);
extern void func_020fb578(u8 *p);
extern void func_020270ec(s32 a, s32 b);
extern s32 func_0209d0c8(u16 a, u32 b);
extern s32 func_020faed8(s32 *a, u32 b, s32 c, s32 *d);
extern void func_0206862c(s32 *a, s32 *b, s32 *c);
extern void func_020fb6d0(void);
extern void func_020fb638(void);

static inline void Sync1(s32 o, u8 *p) {
    ((Obj *) o)->unk_20 = ((Unk1 *) p)->unk_bc + *(s32 *) (*((Obj *) o)->unk_18 + 4);
    ((Obj *) o)->unk_24 = ((Unk1 *) p)->unk_c0 + *(s32 *) (*((Obj *) o)->unk_18 + 8);
    ((Obj *) o)->unk_28 = ((Unk1 *) p)->unk_c4 + *(s32 *) (*((Obj *) o)->unk_18 + 0xc);
}
typedef struct {
    s32 x, y, z;
} V3;
static inline void VAdd(const V3 *a, const V3 *b, V3 *ab) {
    ab->x = a->x + b->x;
    ab->y = a->y + b->y;
    ab->z = a->z + b->z;
}
typedef struct {
    s32 x, y, z;
} VecFx32;
static inline void VEC_Set(VecFx32 *a, s32 x, s32 y, s32 z) {
    a->x = x;
    a->y = y;
    a->z = z;
}
void func_020fa8c0(u8 *param_1) {
    s32 *piVar10;
    u8 *iVar13p;
    s32 iVar13;
    s32 iLoop;
    u32 uVar14;
    s32 iVar7;
    s32 iVar8;
    s32 iVar12;
    u32 uVar1;
    u32 uVar9;
    s16 sVar2;
    s32 bVar6;
    u32 auStack_48[3];
    s32 local_3c[7];

    iVar13  = ((Unk2 *) param_1)->unk_214;
    iVar13p = (u8 *) iVar13;
    {
        s32 t14 = ((Unk3 *) iVar13p)->unk_14;
        if (t14 != 0) {
            ((Unk3 *) iVar13p)->unk_14 = t14 - 1;
            goto REST;
        }
        if (*(s32 **) data_0215ba70 != 0) {
            iVar7 = **(s32 **) data_0215ba70;
        } else {
            iVar7 = 0;
        }
        func_02081898(iVar7, (s32 *) ((Unk3 *) iVar13p)->unk_1c);
        iVar7                      = 0;
        ((Unk3 *) iVar13p)->unk_1c = 0;
        *(T3 *) data_0215ba64      = *(T3 *) (param_1 + 0xbc);
        *(s16 *) data_0215ba60     = (s16) (((Unk3 *) iVar13p)->unk_0c >> 5);
        piVar10                    = *(s32 **) data_0215ba70;
        if (piVar10 != 0) {
            iVar7 = *piVar10;
        }
        func_0208192c(iVar7, 0x14, (u8 *) func_020fb6d0);
        ((Unk3 *) iVar13p)->unk_04 = 0;
        iVar13                     = func_02091328();
        func_020b576c(iVar13, (s32 *) (param_1 + 0xbc), auStack_48);
        func_0211436c(param_1 + 400, 7, (s32 *) auStack_48);
        bVar6 = func_0209af80(param_1);
        return;
    }
REST:
    if (((Unk3 *) iVar13p)->unk_08 != 0) {
        if (((Unk3 *) iVar13p)->unk_1c != 0) {
            iVar13  = ((Unk2 *) param_1)->unk_214;
            iVar13p = (u8 *) iVar13;
            if (*(s32 **) data_0215ba70 != 0) {
                iVar7 = **(s32 **) data_0215ba70;
            } else {
                iVar7 = 0;
            }
            func_02081898(iVar7, (s32 *) ((Unk3 *) iVar13p)->unk_1c);
            iVar7                      = 0;
            ((Unk3 *) iVar13p)->unk_1c = 0;
            *(T3 *) data_0215ba64      = *(T3 *) (param_1 + 0xbc);
            *(s16 *) data_0215ba60     = (s16) (((Unk3 *) iVar13p)->unk_0c >> 5);
            piVar10                    = *(s32 **) data_0215ba70;
            if (piVar10 != 0) {
                iVar7 = *piVar10;
            }
            func_0208192c(iVar7, 0x11, (u8 *) func_020fb638);
            ((Unk3 *) iVar13p)->unk_04 = 0;
            func_0209af80(param_1);
        }
        bVar6 = func_0209af80(param_1);
        return;
    }
    func_02044d10(((Unk2 *) param_1)->unk_9c);
    if (((u32) ((Unk3 *) iVar13p)->unk_14 & 0xff) == 0) {
        uVar9                    = 0xfff;
        iVar12                   = *(s32 *) *(u32 **) data_021577c0 * 0x10dcd + 1;
        **(s32 **) data_021577c0 = iVar12;
        iVar7                    = *(s32 *) *(u32 **) data_021577c0 * 0x10dcd + 1;
        uVar14                   = (u32) (s16) (u16) (iVar12 & uVar9);
        uVar1                    = (u32) (s16) (u16) (iVar7 & uVar9);
        **(s32 **) data_021577c0 = iVar7;
        ((Unk2 *) param_1)->unk_b0 =
            ((Unk2 *) param_1)->unk_b0 + (((s32) (((((s64) (s32) uVar14) << 7) + 0x800) >> 12)) - 0x40);
        ((Unk2 *) param_1)->unk_b8 =
            ((Unk2 *) param_1)->unk_b8 + (((s32) (((((s64) (s32) uVar1) << 7) + 0x800) >> 12)) - 0x40);
        ((Unk3 *) iVar13p)->unk_18 = (u32) (((Unk3 *) iVar13p)->unk_18 == 0);
    }
    if (((Unk3 *) iVar13p)->unk_18 != 0) {
        sVar2                    = 0xfff;
        iVar7                    = *(s32 *) *(u32 **) data_021577c0 * 0x10dcd + 1;
        **(s32 **) data_021577c0 = iVar7;
        if ((((s32) (s16) (u16) (iVar7 & sVar2)) & 1) == 0) {
            ((Unk2 *) param_1)->unk_b4 = ((Unk2 *) param_1)->unk_b4 + 1;
        }
    }
    if (((Unk3 *) iVar13p)->unk_18 == 0) {
        sVar2                    = 0xfff;
        iVar7                    = *(s32 *) *(u32 **) data_021577c0 * 0x10dcd + 1;
        **(s32 **) data_021577c0 = iVar7;
        if ((((s32) (s16) (u16) (iVar7 & sVar2)) & 1) == 0) {
            ((Unk2 *) param_1)->unk_b4 = ((Unk2 *) param_1)->unk_b4 - 1;
        }
    }
    sVar2                    = 0xfff;
    iVar7                    = *(s32 *) *(u32 **) data_021577c0 * 0x10dcd + 1;
    **(s32 **) data_021577c0 = iVar7;
    if ((((s32) (s16) (u16) (iVar7 & sVar2)) & 0x11) == 0) {
        ((Unk2 *) param_1)->unk_b4 = ((Unk2 *) param_1)->unk_b4 - 1;
    }
    iVar12 = ((Unk2 *) param_1)->unk_b0;
    if (iVar12 > 0) {
        iVar7 = iVar12;
    } else {
        iVar7 = -iVar12;
    }
    if (iVar7 > 41) {
        ((Unk2 *) param_1)->unk_b0 = ((Unk2 *) param_1)->unk_b0 - (iVar12 >> 5);
    }
    iVar12 = ((Unk2 *) param_1)->unk_b4;
    if (iVar12 > 0) {
        iVar7 = iVar12;
    } else {
        iVar7 = -iVar12;
    }
    if (iVar7 > 41) {
        ((Unk2 *) param_1)->unk_b4 = ((Unk2 *) param_1)->unk_b4 - (iVar12 >> 5);
    }
    iVar12 = ((Unk2 *) param_1)->unk_b8;
    if (iVar12 > 0) {
        iVar7 = iVar12;
    } else {
        iVar7 = -iVar12;
    }
    if (iVar7 > 41) {
        ((Unk2 *) param_1)->unk_b8 = ((Unk2 *) param_1)->unk_b8 - (iVar12 >> 5);
    }
    func_0206862c((s32 *) (param_1 + 0xbc), (s32 *) (param_1 + 0xb0), (s32 *) (param_1 + 0xbc));
    if (((((Unk2 *) param_1)->unk_88 & 1) == ((*(s32 **) data_0214ee9c)[10] & 1)) &&
        0x1eu < 0x12c0u - (u32) ((Unk3 *) iVar13p)->unk_14) {
        s32 *pz;
        uVar14 = ((u32) (((((s64) (s32) (((Unk3 *) iVar13p)->unk_0c)) * (u32) 0x4cd) + 0x800) >> 12));
        iLoop  = 0;
        if (((Unk2 *) param_1)->unk_90 != 0 && ((Unk2 *) param_1)->unk_90 != 2) {
            pz    = (s32 *) local_3c;
            pz[0] = 0;
            pz[1] = 0;
            pz[2] = 0;
            do {
                iVar12 = func_01ffdb08(iLoop);
                if (iVar12 != 0 && (iVar8 = func_0209d2e4(iVar12, (s32 *) (param_1 + 0xbc), uVar14, (s32 *) pz), iVar8 != 0)) {
                    func_020fb578(param_1);
                    func_020270ec(iVar12, 3);
                    goto LAB_020e89d0;
                }
                iLoop = (iLoop + 1) * 0x10000 >> 16;
            } while (iLoop < 3);
        }
        sVar2 = ((Unk2 *) param_1)->unk_90;
        if (sVar2 != 0 && sVar2 != 2 && sVar2 != 3) {
            iVar7 = ((Unk2 *) param_1)->unk_c0 - uVar14;
            if (iVar7 < 0) {
                func_020fb578(param_1);
                goto LAB_020e89d0;
            }
            if (iVar7 > (s32) 0xef80) {
                ((Unk2 *) param_1)->unk_c0 = 0xef80 - uVar14;
            }
        }
        sVar2 = ((Unk2 *) param_1)->unk_90;
        if (sVar2 != 0 && sVar2 != 2 && sVar2 != 3) {
            s32 *pz2;
            pz2    = local_3c + 3;
            pz2[0] = 0;
            pz2[1] = 0;
            pz2[2] = 0;
            iVar7  = func_0209d0c8(((Unk2 *) param_1)->unk_a0, 0x1000);
            iVar7  = func_020faed8((s32 *) (param_1 + 0xbc), uVar14, iVar7, local_3c + 3);
            if (iVar7 != 0) {
                ((Unk2 *) param_1)->unk_b0 = -((Unk2 *) param_1)->unk_b0;
                ((Unk2 *) param_1)->unk_b8 = -((Unk2 *) param_1)->unk_b8;
            }
        }
    }
LAB_020e89d0:
    iVar7 = ((Unk3 *) iVar13p)->unk_1c;
    if (iVar7 != 0) {
        ((Unk4 *) iVar7)->unk_20 = ((Unk2 *) param_1)->unk_bc + *(s32 *) (*((Unk4 *) iVar7)->unk_18 + 4);
        ((Unk4 *) iVar7)->unk_24 = ((Unk2 *) param_1)->unk_c0 + *(s32 *) (*((Unk4 *) iVar7)->unk_18 + 8);
        ((Unk4 *) iVar7)->unk_28 = ((Unk2 *) param_1)->unk_c4 + *(s32 *) (*((Unk4 *) iVar7)->unk_18 + 0xc);
    } else {
        return;
    }
    ((Unk2 *) param_1)->unk_ac = ((u32) (((((s64) (s32) (((Unk3 *) iVar13p)->unk_0c)) * (u32) 0x333) + 0x800) >> 12));
    VEC_Set((VecFx32 *) (((Unk2 *) param_1)->unk_18c + 0x24), ((Unk2 *) param_1)->unk_ac, ((Unk2 *) param_1)->unk_ac,
            ((Unk2 *) param_1)->unk_ac);
}
