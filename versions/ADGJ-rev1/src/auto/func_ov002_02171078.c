/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_ov003_02175458 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02035ff4(s32 p);
extern s32 func_0210bebc(s32 p);
extern void func_02044470(s32 *p);
extern void func_0210b754(s32 p, s32 *q);
extern s32 func_020280f8(s32 p);
extern void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
extern void func_02038edc(s32 p);
extern void func_02036fbc(s32 p, u32 q);
extern void func_02069668(s32 *a, s32 *b, s32 *c);
extern void func_02069634(s32 *a, s32 *b, s32 *c);
extern u32 func_0206902c(s32 a);
extern s32 func_02069098(s32 a, u32 b);
extern s32 func_01ff8958(s32 a, s32 b);
extern s32 func_020695f0(s32 *a, s32 *b);
extern void func_0200c4c8(s32 p, s32 *q);
extern void func_0201419c(s32 p, s32 q);
extern s32 func_ov002_02193e98(s32 p);
extern void func_ov002_02196230(s32 p);
extern void func_0202f960(s32 p);
extern void func_02035e20(s32 p);
extern s32 func_020360f0(s32 p, s32 q);
extern void func_0203e2b8(s32 p, s16 q);
extern void func_020eacd4(s32 p, s32 q, s32 r);

extern u8 data_02150330[];
extern u8 *data_02153720;
extern u32 *data_0214b484;
extern s32 data_ov002_02196328[];
extern u8 data_02138712[];

typedef struct {
    s32 v[3];
} V3;
typedef struct {
    s32 w[2];
} P2;

s32 func_ov002_02171078(s32 *param_1, s16 param_2, s32 param_3, u32 param_4, s32 param_5, s32 param_6, s32 param_7,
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

    iVar10 = func_02035ff4((s32) param_1);
    bVar6  = 0;
    bVar7  = 0;
    bVar9  = 0;
    if (iVar10 != 0) {
        if (*(s16 *) (iVar10 + 0x90) == 0 || *(s16 *) (iVar10 + 0x90) == 2) {
            bVar5 = 1;
        } else if (*(s16 *) (iVar10 + 0x94) == 0x35 && func_0210bebc(iVar10) == 0) {
            bVar5 = 1;
        } else {
            bVar5 = 0;
        }
        if (!bVar5) {
            uVar14 = *(u32 *) (data_02150330 + 0x5c);
            func_02044470(aiStack_7c);
            if (*(s16 *) (iVar10 + 0x96) == 6) {
                func_0210b754(iVar10, local_88);
            } else {
                *(V3 *) local_88 = *(V3 *) (data_02153720 + 0x9c);
            }
            iVar11 = func_020280f8((s32) param_1);
            func_01ff832c(iVar11 * -3, aiStack_7c, local_88, (s32 *) ((u8 *) param_1 + 0x26c));
            (*(s32 *) ((u8 *) (param_1) + (0x3d8))) = local_88[0];
            (*(s32 *) ((u8 *) (param_1) + (0x3dc))) =
                ((s32) (((s64) (s32) ((*(s32 *) ((u8 *) (param_1) + (0x270)))) * (s64) (s32) (0x3000) + 0x800) >> 12)) +
                ((s32) (((s64) (s32) (uVar14) * (s64) (s32) (0xffff8000) + 0x800) >> 12));
            (*(s32 *) ((u8 *) (param_1) + (0x3e0))) = local_88[2];
            func_02038edc((s32) param_1);
            func_02036fbc((s32) param_1, param_4);
            if (param_3 == 2) {
                (*(s32 *) ((u8 *) (param_1) + (0x260))) =
                    ((s32) (((s64) (s32) ((*(s32 *) ((u8 *) (param_1) + (0x260)))) * (s64) (s32) (0xf80) + 0x800) >> 12));
                (*(s32 *) ((u8 *) (param_1) + (0x264))) =
                    ((s32) (((s64) (s32) ((*(s32 *) ((u8 *) (param_1) + (0x264)))) * (s64) (s32) (0xf80) + 0x800) >> 12));
                (*(s32 *) ((u8 *) (param_1) + (0x268))) =
                    ((s32) (((s64) (s32) ((*(s32 *) ((u8 *) (param_1) + (0x268)))) * (s64) (s32) (0xf80) + 0x800) >> 12));
                (*(s32 *) ((u8 *) (param_1) + (0x3a8))) =
                    ((s32) (((s64) (s32) ((*(s32 *) ((u8 *) (param_1) + (0x3a8)))) * (s64) (s32) (0xf80) + 0x800) >> 12));
                (*(s32 *) ((u8 *) (param_1) + (0x3ac))) =
                    ((s32) (((s64) (s32) ((*(s32 *) ((u8 *) (param_1) + (0x3ac)))) * (s64) (s32) (0xf80) + 0x800) >> 12));
                (*(s32 *) ((u8 *) (param_1) + (0x3b0))) =
                    ((s32) (((s64) (s32) ((*(s32 *) ((u8 *) (param_1) + (0x3b0)))) * (s64) (s32) (0xf80) + 0x800) >> 12));
                (*(s32 *) ((u8 *) (param_1) + (0x3ac))) += (*(s32 *) ((u8 *) (param_1) + (0x25c)));
                func_02069668((s32 *) ((u8 *) param_1 + 0x3b4), (s32 *) ((u8 *) param_1 + 0x3a8),
                              (s32 *) ((u8 *) param_1 + 0x3b4));
                *(P2 *) &local_98[2] = *(P2 *) data_ov002_02196328;
                local_64[0]          = local_88;
                local_64[1]          = (s32 *) ((u8 *) param_1 + 0x3b4);
                local_64[2]          = (s32 *) ((u8 *) param_1 + 0x2a0);
                *(V3 *) local_58     = *(V3 *) local_64[1];
                *(V3 *) local_4c     = *(V3 *) local_64[2];
                if ((*(s32 *) ((u8 *) (param_1) + (0x490))) < 0x1000) {
                    (*(s32 *) ((u8 *) (param_1) + (0x490))) += 0x100;
                    if ((*(s32 *) ((u8 *) (param_1) + (0x490))) > 0x1000) {
                        (*(s32 *) ((u8 *) (param_1) + (0x490))) = 0x1000;
                    }
                }
                (*(s32 *) ((u8 *) (param_1) + (0x488))) += ((s32) (((s64) (s32) ((*(s32 *) ((u8 *) (param_1) + (0x490)))) *
                                                                        (s64) (s32) ((*(s32 *) ((u8 *) (param_1) + (0x4a8))) -
                                                                                     (*(s32 *) ((u8 *) (param_1) + (0x488)))) +
                                                                    0x800) >>
                                                                   12));
                local_98[0] = (*(s32 *) ((u8 *) (param_1) + (0x488)));
                local_98[1] = ((s32) (((s64) (s32) (func_020280f8((s32) param_1)) * (s64) (s32) (0x4cbc) + 0x800) >> 12));
                {
                    s32 lk = 1;
                    s32 *piVar16, *piVar15;
                    do {
                        piVar15 = local_64[lk - 1];
                        piVar16 = local_64[lk];
                        func_02069634(piVar16, piVar15, local_70);
                        {
                            s32 yy = local_70[1];
                            s32 zz = local_70[2];
                            s32 xx = local_70[0];
                            iVar12 = ((s32) (((s64) (s32) (xx) * (s64) (s32) (xx) + 0x800) >> 12)) +
                                     ((s32) (((s64) (s32) (yy) * (s64) (s32) (yy) + 0x800) >> 12)) +
                                     ((s32) (((s64) (s32) (zz) * (s64) (s32) (zz) + 0x800) >> 12));
                        }
                        if (iVar12 != 0) {
                            uVar13      = func_0206902c(iVar12);
                            iVar12      = func_02069098(local_98[lk - 1], uVar13);
                            local_70[0] = ((s32) (((s64) (s32) (local_70[0]) * (s64) (s32) (iVar12) + 0x800) >> 12));
                            local_70[1] = ((s32) (((s64) (s32) (local_70[1]) * (s64) (s32) (iVar12) + 0x800) >> 12));
                            local_70[2] = ((s32) (((s64) (s32) (local_70[2]) * (s64) (s32) (iVar12) + 0x800) >> 12));
                            func_02069668(piVar15, local_70, piVar16);
                        }
                        lk = (s16) (lk + 1);
                    } while (lk < 3);
                }
                func_02069634((s32 *) ((u8 *) param_1 + 0x3b4), local_58, local_70);
                local_70[0] = ((s32) (((s64) (s32) (local_70[0]) * (s64) (s32) (local_98[2]) + 0x800) >> 12));
                local_70[1] = ((s32) (((s64) (s32) (local_70[1]) * (s64) (s32) (local_98[2]) + 0x800) >> 12));
                local_70[2] = ((s32) (((s64) (s32) (local_70[2]) * (s64) (s32) (local_98[2]) + 0x800) >> 12));
                func_02069668((s32 *) ((u8 *) param_1 + 0x3a8), local_70, (s32 *) ((u8 *) param_1 + 0x3a8));
                func_02069634((s32 *) ((u8 *) param_1 + 0x2a0), local_4c, local_70);
                local_70[0] = ((s32) (((s64) (s32) (local_70[0]) * (s64) (s32) (local_98[3]) + 0x800) >> 12));
                local_70[1] = ((s32) (((s64) (s32) (local_70[1]) * (s64) (s32) (local_98[3]) + 0x800) >> 12));
                local_70[2] = ((s32) (((s64) (s32) (local_70[2]) * (s64) (s32) (local_98[3]) + 0x800) >> 12));
                func_02069668((s32 *) ((u8 *) param_1 + 0x260), local_70, (s32 *) ((u8 *) param_1 + 0x260));
                {
                    s32 lim = ((s32) (((s64) (s32) (func_020280f8((s32) param_1)) * (s64) (s32) (0x280a) + 0x800) >> 12));
                    if ((((*(s32 *) ((u8 *) (param_1) + (0x260)))) > 0 ? ((*(s32 *) ((u8 *) (param_1) + (0x260))))
                                                                       : -((*(s32 *) ((u8 *) (param_1) + (0x260))))) +
                            (((*(s32 *) ((u8 *) (param_1) + (0x268)))) > 0 ? ((*(s32 *) ((u8 *) (param_1) + (0x268))))
                                                                           : -((*(s32 *) ((u8 *) (param_1) + (0x268))))) >
                        lim) {
                        bVar9 = 1;
                    }
                }
            } else {
                func_02069634(local_88, (s32 *) ((u8 *) param_1 + 0x300), V0);
                d1 = -((s32) (((s64) (s32) (V0[1]) * (s64) (s32) (V0[1]) + 0x800) >> 12)) +
                     ((s32) (((s64) (s32) ((*(s32 *) ((u8 *) (param_1) + (0x4a8)))) *
                                  (s64) (s32) ((*(s32 *) ((u8 *) (param_1) + (0x4a8)))) +
                              0x800) >>
                             12));
                rr = 0;
                if (d1 > 0) {
                    rr = func_0206902c(d1);
                }
                h = ((s32) (((s64) (s32) (V0[0]) * (s64) (s32) (V0[0]) + 0x800) >> 12)) +
                    ((s32) (((s64) (s32) (V0[2]) * (s64) (s32) (V0[2]) + 0x800) >> 12));
                if (h > ((s32) (((s64) (s32) (rr) * (s64) (s32) (rr) + 0x800) >> 12))) {
                    uVar13 = func_0206902c(h);
                    iVar12 = func_01ff8958(uVar13 - rr, uVar13);
                    if (param_8 == 0) {
                        (*(s32 *) ((u8 *) (param_1) + (0x260))) +=
                            ((s32) (((s64) (s32) (V0[0]) * (s64) (s32) (iVar12 >> 5) + 0x800) >> 12));
                        (*(s32 *) ((u8 *) (param_1) + (0x268))) +=
                            ((s32) (((s64) (s32) (V0[2]) * (s64) (s32) (iVar12 >> 5) + 0x800) >> 12));
                    } else if ((*(s32 *) ((u8 *) (param_1) + (0x2a4))) > 0) {
                        (*(s32 *) ((u8 *) (param_1) + (0x260))) =
                            ((s32) (((s64) (s32) (V0[0]) * (s64) (s32) (iVar12 >> 2) + 0x800) >> 12));
                        (*(s32 *) ((u8 *) (param_1) + (0x268))) =
                            ((s32) (((s64) (s32) (V0[2]) * (s64) (s32) (iVar12 >> 2) + 0x800) >> 12));
                    } else {
                        (*(s32 *) ((u8 *) (param_1) + (0x260))) +=
                            ((s32) (((s64) (s32) (V0[0]) * (s64) (s32) (iVar12 >> 4) + 0x800) >> 12));
                        (*(s32 *) ((u8 *) (param_1) + (0x268))) +=
                            ((s32) (((s64) (s32) (V0[2]) * (s64) (s32) (iVar12 >> 4) + 0x800) >> 12));
                    }
                }
            }
            if (param_9 != 0) {
                s32 g484;
                func_02069634(local_88, (s32 *) ((u8 *) param_1 + 0x300), V1);
                g484 = (*(s32 *) ((u8 *) (param_1) + (0x4a8)));
                if (((s32) (((s64) (s32) (V1[2]) * (s64) (s32) (V1[2]) + 0x800) >> 12)) +
                        (((s32) (((s64) (s32) (V1[0]) * (s64) (s32) (V1[0]) + 0x800) >> 12)) +
                         ((s32) (((s64) (s32) (V1[1]) * (s64) (s32) (V1[1]) + 0x800) >> 12))) >
                    ((s32) (((s64) (s32) (g484) * (s64) (s32) (g484) + 0x800) >> 12))) {
                    iVar12 = func_020695f0((s32 *) ((u8 *) param_1 + 0x18c), V1);
                    if (iVar12 > 0) {
                        bVar6 = 1;
                    } else {
                        bVar7 = 1;
                    }
                }
            }
            if (*(s8 *) ((u8 *) param_1 + 0xb7) == 2) {
                *(V3 *) ((u8 *) param_1 + 0x3b4)        = *(V3 *) local_88;
                (*(s32 *) ((u8 *) (param_1) + (0x3b8))) = (*(s32 *) ((u8 *) (param_1) + (0x3b8))) << 1;
            }
            {
                u8 *pd = data_02153720;
                s32 dx = *(s32 *) (pd + 0x94);
                s32 dy = *(s32 *) (pd + 0x98);
                if (dx * dx + dy * dy < 50) {
                    (*(s32 *) ((u8 *) (param_1) + (0x48c))) = 100;
                } else if ((*(s32 *) ((u8 *) (param_1) + (0x48c))) > 10) {
                    (*(s32 *) ((u8 *) (param_1) + (0x48c))) -= 10;
                }
            }
            if (param_7 != 0) {
                func_0200c4c8((s32) param_1, local_88);
            }
        }
    }
    func_0201419c((s32) param_1, param_5);
    {
        iVar11 = func_020280f8((s32) param_1);
        if (local_88[1] - (*(s32 *) ((u8 *) (param_1) + (0x4a8))) >
            ((s32) (((s64) (s32) (iVar11) * (s64) (s32) (0x54e2) + 0x800) >> 12))) {
            st = 2;
        } else {
            iVar11 = func_020280f8((s32) param_1);
            st     = 0;
            if (local_88[1] - (*(s32 *) ((u8 *) (param_1) + (0x4a8))) >
                ((s32) (((s64) (s32) (iVar11) * (s64) (s32) (0x34da) + 0x800) >> 12))) {
                st = 1;
            }
        }
    }
    (*(s32 *) ((u8 *) (param_1) + (0x4b0))) += 1;
    if (bVar9 == 0) {
        if ((*(s32 *) ((u8 *) (param_1) + (0x4b0))) > data_02138712[*(s8 *) ((u8 *) param_1 + 0xa6)] * 300) {
            bVar9 = 1;
        } else {
            bVar9 = 0;
        }
    }
    if (param_3 == 2 && (*(s32 *) ((u8 *) (param_1) + (0x48c))) != 100) {
        func_020eacd4((s32) param_1 + 0x958, 37, 1);
    } else {
        func_020eacd4((s32) param_1 + 0x958, 37, 0);
    }
    if (iVar10 != 0) {
        if (*(s16 *) (iVar10 + 0x90) == 0 || *(s16 *) (iVar10 + 0x90) == 2) {
            bVar5 = 1;
        } else if (*(s16 *) (iVar10 + 0x94) == 0x35 && func_0210bebc(iVar10) == 0) {
            bVar5 = 1;
        } else {
            bVar5 = 0;
        }
        if (!bVar5) {
            goto a4c;
        }
    }
    func_0202f960((s32) param_1);
    func_02035e20((s32) param_1);
    return 1;
a4c:
    if (func_ov002_02193e98((s32) param_1) != 0) {
        return 1;
    }
    if (*(s16 *) (iVar10 + 0x90) == 4) {
        func_ov002_02196230((s32) param_1);
        return 1;
    }
    if (bVar9 != 0) {
        *(u8 *) ((u8 *) param_1 + 0xa1) = 4;
        func_0203e2b8((s32) param_1, 0x3da);
        return 1;
    }
    if (iVar10 != 0 && func_020360f0((s32) param_1, iVar10) != 2) {
        func_0202f960((s32) param_1);
        return 1;
    }
    if (param_3 == 2 && (*(s32 *) ((u8 *) (param_1) + (0x490))) == 4096 && (*(s32 *) ((u8 *) (param_1) + (0x2a4))) <= 0 &&
        (*(s32 *) ((u8 *) (param_1) + (0x264))) <= 0) {
        func_0203e2b8((s32) param_1, (s16) (param_2 + 2));
        goto ret0;
    }
    if (param_3 != 2 && st == 2) {
        func_0203e2b8((s32) param_1, (s16) (param_2 + 5));
        return 1;
    }
    if (param_3 != 2 && param_3 != 1 && st == 1) {
        func_0203e2b8((s32) param_1, (s16) (param_2 + 2));
        return 1;
    }
    if (param_3 != 2 && param_3 != 0 && st == 0) {
        func_0203e2b8((s32) param_1, param_2);
        return 1;
    }
    if (bVar6) {
        func_0203e2b8((s32) param_1, (s16) (param_2 + 3));
        return 1;
    }
    if (bVar7) {
        func_0203e2b8((s32) param_1, (s16) (param_2 + 4));
        return 1;
    }
    if (param_6 == 0) {
        goto ret0;
    }
    {
        u32 w468 = (u16) (*(s32 *) ((u8 *) (param_1) + (0x48c)));
        rs       = data_0214b484;
        ns       = *rs * 0x10dcd + 1;
        *rs      = ns;
        if ((u16) (((u32) w468 * (u16) ns) >> 16) != 0) {
            goto ret0;
        }
    }
    rs  = data_0214b484;
    ns  = *rs * 0x10dcd + 1;
    *rs = ns;
    if ((u16) (((u32) (u16) ns * 3) >> 16) != 0) {
        func_0203e2b8((s32) param_1, (s16) (param_2 + 1));
        return 1;
    }
    if (((s32) (((s64) (s32) (*(s32 *) (data_02150330 + 0x4c)) *
                     (s64) (s32) ((*(s32 *) ((u8 *) (param_1) + (0x2a0))) - local_88[0]) +
                 0x800) >>
                12)) +
            ((s32) (((s64) (s32) (*(s32 *) (data_02150330 + 0x64)) *
                         (s64) (s32) ((*(s32 *) ((u8 *) (param_1) + (0x2a8))) - local_88[2]) +
                     0x800) >>
                    12)) >
        0) {
        func_0203e2b8((s32) param_1, (s16) (param_2 + 6));
        return 1;
    }
    func_0203e2b8((s32) param_1, (s16) (param_2 + 7));
    return 1;
ret0:
    return 0;
}
