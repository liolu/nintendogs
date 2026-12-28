/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_ov003_02175458 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 data_ov003_021987e8[];
extern u8 data_02139e1e[];

typedef struct {
    u8 unk_00[0x94];
    s32 unk_94;
    s32 unk_98;
} Unk3;

typedef struct {
    u8 unk_00[0x8d];
    s8 unk_8d;
    u8 unk_8e[0x10];
    s8 unk_9e;
    u8 unk_9f[0x13];
    u8 unk_b2;
} Unk2;

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    u8 unk_50[0xc];
    u32 unk_5c;
    u8 unk_60[0x4];
    s32 unk_64;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
    s16 unk_96;
} Obj;

extern s32 func_020361ac(s32 p);
extern s32 func_020abb3c(s32 p);
extern void func_020447ac(s32 *p);
extern void func_020ab3d4(s32 p, s32 *q);
extern s32 func_02028120(s32 p);
extern void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
extern void func_0203910c(s32 p);
extern void func_02037130(s32 p, u32 q);
extern void func_02068270(s32 *a, s32 *b, s32 *c);
extern void func_0206823c(s32 *a, s32 *b, s32 *c);
extern u32 func_02067c34(s32 a);
extern s32 func_02067ca0(s32 a, u32 b);
extern s32 func_01ff8958(s32 a, s32 b);
extern s32 func_020681f8(s32 *a, s32 *b);
extern void func_0200c564(s32 p, s32 *q);
extern void func_02014188(s32 p, s32 q);
extern s32 func_ov003_02196338(s32 p);
extern void func_ov003_021986f8(s32 p);
extern void func_0202fa5c(s32 p);
extern void func_02035fd8(s32 p);
extern s32 func_020362a8(s32 p, s32 q);
extern void func_0203e5e8(s32 p, s16 q);
extern void func_0208a3cc(s32 p, s32 q, s32 r);

extern u8 data_02150e58[];
extern u8 *data_0215a064;

typedef struct {
    s32 v[3];
} V3;
typedef struct {
    s32 w[2];
} P2;

s32 func_ov003_021734f8(Unk2 *param_1, s16 param_2, s32 param_3, u32 param_4, s32 param_5, s32 param_6, s32 param_7,
                        s32 param_8, s32 param_9) {
    s32 iVar10, iVar11, iVar12;
    u32 uVar13, uVar14;
    u8 bVar9, bVar6, bVar7;
    u8 bVar5;
    s32 local_98[4];
    s32 local_88[3];
    s32 aiStack_7c[3];
    s32 local_70[3];
    s32 *local_64[3];
    s32 local_58[3];
    s32 local_4c[3];
    s32 V0[3];
    s32 V1[3];
    s32 st;
    u32 rr;
    u32 *rs;
    u32 ns;
    s32 d1;
    s32 h;

    iVar10 = func_020361ac((s32) (s32 *) param_1);
    bVar6  = 0;
    bVar7  = 0;
    bVar9  = 0;
    if (iVar10 != 0) {
        if (((Obj *) iVar10)->unk_90 == 0 || ((Obj *) iVar10)->unk_90 == 2) {
            bVar5 = 1;
        } else if (((Obj *) iVar10)->unk_94 == 0x35 && func_020abb3c(iVar10) == 0) {
            bVar5 = 1;
        } else {
            bVar5 = 0;
        }
        if (!bVar5) {
            uVar14 = ((Unk1 *) data_02150e58)->unk_5c;
            func_020447ac(aiStack_7c);
            if (((Obj *) iVar10)->unk_96 == 6) {
                func_020ab3d4(iVar10, local_88);
            } else {
                *(V3 *) local_88 = *(V3 *) (data_0215a064 + 0x9c);
            }
            iVar11 = func_02028120((s32) (s32 *) param_1);
            func_01ff832c(iVar11 * -3, aiStack_7c, local_88, (s32 *) ((u8 *) (s32 *) param_1 + 0x26c));
            (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x3b4))) = local_88[0];
            (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x3b8))) =
                ((s32) (((s64) (s32) ((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x270)))) * (s64) (s32) (0x3000) + 0x800) >>
                        12)) +
                ((s32) (((s64) (s32) (uVar14) * (s64) (s32) (0xffff8000) + 0x800) >> 12));
            (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x3bc))) = local_88[2];
            func_0203910c((s32) (s32 *) param_1);
            func_02037130((s32) (s32 *) param_1, param_4);
            if (param_3 == 2) {
                (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x260))) =
                    ((s32) (((s64) (s32) ((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x260)))) * (s64) (s32) (0xf80) + 0x800) >>
                            12));
                (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x264))) =
                    ((s32) (((s64) (s32) ((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x264)))) * (s64) (s32) (0xf80) + 0x800) >>
                            12));
                (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x268))) =
                    ((s32) (((s64) (s32) ((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x268)))) * (s64) (s32) (0xf80) + 0x800) >>
                            12));
                (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x490))) =
                    ((s32) (((s64) (s32) ((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x490)))) * (s64) (s32) (0xf80) + 0x800) >>
                            12));
                (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x494))) =
                    ((s32) (((s64) (s32) ((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x494)))) * (s64) (s32) (0xf80) + 0x800) >>
                            12));
                (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x498))) =
                    ((s32) (((s64) (s32) ((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x498)))) * (s64) (s32) (0xf80) + 0x800) >>
                            12));
                (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x494))) += (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x25c)));
                func_02068270((s32 *) ((u8 *) (s32 *) param_1 + 0x390), (s32 *) ((u8 *) (s32 *) param_1 + 0x490),
                              (s32 *) ((u8 *) (s32 *) param_1 + 0x390));
                *(P2 *) &local_98[2] = *(P2 *) data_ov003_021987e8;
                local_64[0]          = local_88;
                local_64[1]          = (s32 *) ((u8 *) (s32 *) param_1 + 0x390);
                local_64[2]          = (s32 *) ((u8 *) (s32 *) param_1 + 0x2a0);
                *(V3 *) local_58     = *(V3 *) local_64[1];
                *(V3 *) local_4c     = *(V3 *) local_64[2];
                if ((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x46c))) < 0x1000) {
                    (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x46c))) += 0x100;
                    if ((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x46c))) > 0x1000) {
                        (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x46c))) = 0x1000;
                    }
                }
                (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x464))) +=
                    ((s32) (((s64) (s32) ((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x46c)))) *
                                 (s64) (s32) ((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x484))) -
                                              (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x464)))) +
                             0x800) >>
                            12));
                local_98[0] = (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x464)));
                local_98[1] =
                    ((s32) (((s64) (s32) (func_02028120((s32) (s32 *) param_1)) * (s64) (s32) (0x4cbc) + 0x800) >> 12));
                {
                    s32 lk = 1;
                    s32 *piVar16, *piVar15;
                    do {
                        piVar15 = local_64[lk - 1];
                        piVar16 = local_64[lk];
                        func_0206823c(piVar16, piVar15, local_70);
                        {
                            s32 yy = local_70[1];
                            s32 zz = local_70[2];
                            s32 xx = local_70[0];
                            iVar12 = ((s32) (((s64) (s32) (xx) * (s64) (s32) (xx) + 0x800) >> 12)) +
                                     ((s32) (((s64) (s32) (yy) * (s64) (s32) (yy) + 0x800) >> 12)) +
                                     ((s32) (((s64) (s32) (zz) * (s64) (s32) (zz) + 0x800) >> 12));
                        }
                        if (iVar12 != 0) {
                            uVar13      = func_02067c34(iVar12);
                            iVar12      = func_02067ca0(local_98[lk - 1], uVar13);
                            local_70[0] = ((s32) (((s64) (s32) (local_70[0]) * (s64) (s32) (iVar12) + 0x800) >> 12));
                            local_70[1] = ((s32) (((s64) (s32) (local_70[1]) * (s64) (s32) (iVar12) + 0x800) >> 12));
                            local_70[2] = ((s32) (((s64) (s32) (local_70[2]) * (s64) (s32) (iVar12) + 0x800) >> 12));
                            func_02068270(piVar15, local_70, piVar16);
                        }
                        lk = (s16) (lk + 1);
                    } while (lk < 3);
                }
                func_0206823c((s32 *) ((u8 *) (s32 *) param_1 + 0x390), local_58, local_70);
                local_70[0] = ((s32) (((s64) (s32) (local_70[0]) * (s64) (s32) (local_98[2]) + 0x800) >> 12));
                local_70[1] = ((s32) (((s64) (s32) (local_70[1]) * (s64) (s32) (local_98[2]) + 0x800) >> 12));
                local_70[2] = ((s32) (((s64) (s32) (local_70[2]) * (s64) (s32) (local_98[2]) + 0x800) >> 12));
                func_02068270((s32 *) ((u8 *) (s32 *) param_1 + 0x490), local_70, (s32 *) ((u8 *) (s32 *) param_1 + 0x490));
                func_0206823c((s32 *) ((u8 *) (s32 *) param_1 + 0x2a0), local_4c, local_70);
                local_70[0] = ((s32) (((s64) (s32) (local_70[0]) * (s64) (s32) (local_98[3]) + 0x800) >> 12));
                local_70[1] = ((s32) (((s64) (s32) (local_70[1]) * (s64) (s32) (local_98[3]) + 0x800) >> 12));
                local_70[2] = ((s32) (((s64) (s32) (local_70[2]) * (s64) (s32) (local_98[3]) + 0x800) >> 12));
                func_02068270((s32 *) ((u8 *) (s32 *) param_1 + 0x260), local_70, (s32 *) ((u8 *) (s32 *) param_1 + 0x260));
                {
                    s32 lim =
                        ((s32) (((s64) (s32) (func_02028120((s32) (s32 *) param_1)) * (s64) (s32) (0x280a) + 0x800) >> 12));
                    if ((((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x260)))) > 0
                             ? ((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x260))))
                             : -((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x260))))) +
                            (((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x268)))) > 0
                                 ? ((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x268))))
                                 : -((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x268))))) >
                        lim) {
                        bVar9 = 1;
                    }
                }
            } else {
                func_0206823c(local_88, (s32 *) ((u8 *) (s32 *) param_1 + 0x2e8), V0);
                d1 = -((s32) (((s64) (s32) (V0[1]) * (s64) (s32) (V0[1]) + 0x800) >> 12)) +
                     ((s32) (((s64) (s32) ((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x484)))) *
                                  (s64) (s32) ((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x484)))) +
                              0x800) >>
                             12));
                rr = 0;
                if (d1 > 0) {
                    rr = func_02067c34(d1);
                }
                h = ((s32) (((s64) (s32) (V0[0]) * (s64) (s32) (V0[0]) + 0x800) >> 12)) +
                    ((s32) (((s64) (s32) (V0[2]) * (s64) (s32) (V0[2]) + 0x800) >> 12));
                if (h > ((s32) (((s64) (s32) (rr) * (s64) (s32) (rr) + 0x800) >> 12))) {
                    uVar13 = func_02067c34(h);
                    iVar12 = func_01ff8958(uVar13 - rr, uVar13);
                    if (param_8 == 0) {
                        (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x260))) +=
                            ((s32) (((s64) (s32) (V0[0]) * (s64) (s32) (iVar12 >> 5) + 0x800) >> 12));
                        (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x268))) +=
                            ((s32) (((s64) (s32) (V0[2]) * (s64) (s32) (iVar12 >> 5) + 0x800) >> 12));
                    } else if ((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x2a4))) > 0) {
                        (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x260))) =
                            ((s32) (((s64) (s32) (V0[0]) * (s64) (s32) (iVar12 >> 2) + 0x800) >> 12));
                        (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x268))) =
                            ((s32) (((s64) (s32) (V0[2]) * (s64) (s32) (iVar12 >> 2) + 0x800) >> 12));
                    } else {
                        (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x260))) +=
                            ((s32) (((s64) (s32) (V0[0]) * (s64) (s32) (iVar12 >> 4) + 0x800) >> 12));
                        (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x268))) +=
                            ((s32) (((s64) (s32) (V0[2]) * (s64) (s32) (iVar12 >> 4) + 0x800) >> 12));
                    }
                }
            }
            if (param_9 != 0) {
                s32 g484;
                func_0206823c(local_88, (s32 *) ((u8 *) (s32 *) param_1 + 0x2e8), V1);
                g484 = (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x484)));
                if (((s32) (((s64) (s32) (V1[2]) * (s64) (s32) (V1[2]) + 0x800) >> 12)) +
                        (((s32) (((s64) (s32) (V1[0]) * (s64) (s32) (V1[0]) + 0x800) >> 12)) +
                         ((s32) (((s64) (s32) (V1[1]) * (s64) (s32) (V1[1]) + 0x800) >> 12))) >
                    ((s32) (((s64) (s32) (g484) * (s64) (s32) (g484) + 0x800) >> 12))) {
                    iVar12 = func_020681f8((s32 *) ((u8 *) (s32 *) param_1 + 0x18c), V1);
                    if (iVar12 > 0) {
                        bVar6 = 1;
                    } else {
                        bVar7 = 1;
                    }
                }
            }
            if (param_1->unk_9e == 2) {
                *(V3 *) ((u8 *) (s32 *) param_1 + 0x390)        = *(V3 *) local_88;
                (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x394))) = (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x394))) << 1;
            }
            {
                Unk3 *pd = (Unk3 *) (data_0215a064);
                s32 dx   = pd->unk_94;
                s32 dy   = pd->unk_98;
                if (dx * dx + dy * dy < 50) {
                    (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x468))) = 100;
                } else if ((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x468))) > 10) {
                    (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x468))) -= 10;
                }
            }
            if (param_7 != 0) {
                func_0200c564((s32) (s32 *) param_1, local_88);
            }
        }
    }
    func_02014188((s32) (s32 *) param_1, param_5);
    {
        iVar11 = func_02028120((s32) (s32 *) param_1);
        if (local_88[1] - (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x484))) >
            ((s32) (((s64) (s32) (iVar11) * (s64) (s32) (0x54e2) + 0x800) >> 12))) {
            st = 2;
        } else {
            iVar11 = func_02028120((s32) (s32 *) param_1);
            st     = 0;
            if (local_88[1] - (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x484))) >
                ((s32) (((s64) (s32) (iVar11) * (s64) (s32) (0x34da) + 0x800) >> 12))) {
                st = 1;
            }
        }
    }
    (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x48c))) += 1;
    if (bVar9 == 0) {
        if ((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x48c))) > data_02139e1e[param_1->unk_8d] * 300) {
            bVar9 = 1;
        } else {
            bVar9 = 0;
        }
    }
    if (param_3 == 2 && (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x468))) != 100) {
        func_0208a3cc((s32) (s32 *) param_1 + 0x95c, 37, 1);
    } else {
        func_0208a3cc((s32) (s32 *) param_1 + 0x95c, 37, 0);
    }
    if (iVar10 != 0) {
        if (((Obj *) iVar10)->unk_90 == 0 || ((Obj *) iVar10)->unk_90 == 2) {
            bVar5 = 1;
        } else if (((Obj *) iVar10)->unk_94 == 0x35 && func_020abb3c(iVar10) == 0) {
            bVar5 = 1;
        } else {
            bVar5 = 0;
        }
        if (!bVar5) {
            goto a4c;
        }
    }
    func_0202fa5c((s32) (s32 *) param_1);
    func_02035fd8((s32) (s32 *) param_1);
    return 1;
a4c:
    if (func_ov003_02196338((s32) (s32 *) param_1) != 0) {
        return 1;
    }
    if (((Obj *) iVar10)->unk_90 == 4) {
        func_ov003_021986f8((s32) (s32 *) param_1);
        return 1;
    }
    if (bVar9 != 0) {
        param_1->unk_b2 = 4;
        func_0203e5e8((s32) (s32 *) param_1, 0x3da);
        return 1;
    }
    if (iVar10 != 0 && func_020362a8((s32) (s32 *) param_1, iVar10) != 2) {
        func_0202fa5c((s32) (s32 *) param_1);
        return 1;
    }
    if (param_3 == 2 && (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x46c))) == 4096 &&
        (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x2a4))) <= 0 && (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x264))) <= 0) {
        func_0203e5e8((s32) (s32 *) param_1, (s16) (param_2 + 2));
        goto ret0;
    }
    if (param_3 != 2 && st == 2) {
        func_0203e5e8((s32) (s32 *) param_1, (s16) (param_2 + 5));
        return 1;
    }
    if (param_3 != 2 && param_3 != 1 && st == 1) {
        func_0203e5e8((s32) (s32 *) param_1, (s16) (param_2 + 2));
        return 1;
    }
    if (param_3 != 2 && param_3 != 0 && st == 0) {
        func_0203e5e8((s32) (s32 *) param_1, param_2);
        return 1;
    }
    if (bVar6) {
        func_0203e5e8((s32) (s32 *) param_1, (s16) (param_2 + 3));
        return 1;
    }
    if (bVar7) {
        func_0203e5e8((s32) (s32 *) param_1, (s16) (param_2 + 4));
        return 1;
    }
    if (param_6 == 0) {
        goto ret0;
    }
    {
        u32 w468 = (u16) (*(s32 *) ((u8 *) ((s32 *) param_1) + (0x468)));
        rs       = ((u32 *) data_0214da84);
        ns       = *rs * 0x10dcd + 1;
        *rs      = ns;
        if ((u16) (((u32) w468 * (u16) ns) >> 16) != 0) {
            goto ret0;
        }
    }
    rs  = ((u32 *) data_0214da84);
    ns  = *rs * 0x10dcd + 1;
    *rs = ns;
    if ((u16) (((u32) (u16) ns * 3) >> 16) != 0) {
        func_0203e5e8((s32) (s32 *) param_1, (s16) (param_2 + 1));
        return 1;
    }
    if (((s32) (((s64) (s32) (((Unk1 *) data_02150e58)->unk_4c) *
                     (s64) (s32) ((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x2a0))) - local_88[0]) +
                 0x800) >>
                12)) +
            ((s32) (((s64) (s32) (((Unk1 *) data_02150e58)->unk_64) *
                         (s64) (s32) ((*(s32 *) ((u8 *) ((s32 *) param_1) + (0x2a8))) - local_88[2]) +
                     0x800) >>
                    12)) >
        0) {
        func_0203e5e8((s32) (s32 *) param_1, (s16) (param_2 + 6));
        return 1;
    }
    func_0203e5e8((s32) (s32 *) param_1, (s16) (param_2 + 7));
    return 1;
ret0:
    return 0;
}
