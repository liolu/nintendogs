/* compiler: 1.2/b56 */
/* func_ov019_0215e304 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    u8 unk_08[0x14];
    s16 unk_1c;
    s16 unk_1e;
    u8 unk_20[0x4];
    s16 unk_24;
    u8 unk_26[0x3a];
    s32 unk_60;
    s32 unk_64;
    s32 unk_68;
    u8 unk_6c[0x40];
    u8 *unk_ac;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    s16 unk_1c;
    s16 unk_1e;
    u8 unk_20[0x28];
    u32 unk_48;
    u32 unk_4c;
    u32 unk_50;
    u8 unk_54[0x58];
    u8 *unk_ac;
} Obj;

typedef struct {
    s32 w[3];
} V3;

extern s16 data_02124e68[];
extern void func_02067690(u32 *a, u32 *b, s32 c, s32 d);
extern void func_01ff810c(u32 *a, u32 *b, u32 *c);
extern u8 *func_ov019_0215f240(void);
extern void func_01ff8058(s32 *a, u32 *b, u32 *c);
extern void func_02068270(u32 *a, s32 *b, s32 *c);
extern s32 func_0200b0bc(s32 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern s32 func_02009ea8(s32 *a, s32 *b);
extern void func_0206823c(s32 *a, s32 *b, s32 *c);

void func_ov019_0215c3a4(Obj *p) {
    Unk1 *o;
    s32 unaff_r8;
    s32 unaff_r7;
    s32 unaff_r6;
    s32 unaff_r5;
    s32 unaff_r4;
    s32 unaff_r11;
    s32 i6;
    s32 k;
    u8 *vq;
    Unk2 *vb;
    s16 counter;
    s32 local_e0;
    s32 bVar9;
    s32 local_d8;
    s32 m1;
    s32 t60;
    s32 t64;
    s32 t68;
    s32 local_b0;
    s32 local_ac;
    s16 sVar3;
    s32 uVar8;
    s32 uVar5;
    s32 T;
    u32 ta;
    u32 tb;
    u32 tc;
    u32 vec[3];
    u32 auStack_9c[12];
    V3 vA;
    V3 vB;
    V3 vC;
    s32 local_48[6];
    s32 aiStack_30[3];
    s32 part;
    s32 part2;
    u16 hv;

    hv     = 0;
    ta     = p->unk_50;
    tb     = p->unk_4c;
    tc     = p->unk_48;
    vec[0] = tc;
    vec[2] = ta;
    vec[1] = tb;
    i6     = (s32) (*(u16 *) (p->unk_ac + 6)) >> 4;
    func_02067690(auStack_9c, vec, data_02124e68[i6 * 2], data_02124e68[i6 * 2 + 1]);
    func_01ff810c((u32 *) ((u8 *) p + 0x48), auStack_9c, (u32 *) ((u8 *) p + 0x48));
    o                = (Unk1 *) (p->unk_ac);
    o->unk_04 = o->unk_04 + o->unk_06;
    bVar9            = 0;
    m1               = -1;
    local_d8         = 0;
    local_b0         = 0;
    local_ac         = 0;
    counter          = 0;
    do {
        i6 = *(s16 *) (p->unk_ac + counter * 2 + 8);
        if (i6 != -1) {
            if (i6 < 0) {
                goto Z;
            }
            if (i6 < 0x32) {
                goto C;
            }
        Z:
            o = (Unk1 *) ((u8 *) local_d8);
            goto N;
        C:
            o = (Unk1 *) func_ov019_0215f240();
            o = (Unk1 *) (*(u8 **) ((u8 *) o + i6 * 4 + 4));
        N:
            if ((u8 *) o != 0) {
                if ((u8 *) o != 0) {
                    sVar3 = o->unk_24;
                } else {
                    sVar3 = m1;
                }
                if (sVar3 == 7) {
                    if ((u8 *) o != 0) {
                        sVar3 = o->unk_1e;
                    } else {
                        sVar3 = m1;
                    }
                    if (sVar3 == 1) {
                        if (!bVar9) {
                            local_48[0] = 0;
                            local_48[1] = 0xc00;
                            local_48[2] = 0;
                            func_01ff8058(local_48, (u32 *) ((u8 *) p + 0x48), (u32 *) local_48);
                            func_02068270((u32 *) ((u8 *) p + 0x3c), local_48, local_48);
                            uVar8 =
                                (s32) ((((s64) data_02124e68[((s32) (*(u16 *) (p->unk_ac + 4)) >> 4) * 2]) * 1024 +
                                        0x800) >>
                                       12);
                            i6 = uVar8 * 6;
                            if (i6 < 0) {
                                i6 = -i6;
                            }
                            if (*(u16 *) (p->unk_ac + 6) < 0x8000) {
                                unaff_r8 = -vec[2];
                                unaff_r7 = vec[0];
                            } else {
                                unaff_r8 = vec[2];
                                unaff_r7 = -vec[0];
                            }
                            unaff_r6  = -unaff_r8;
                            uVar5     = (s32) ((((s64) unaff_r7 * 0x600) + 0x800) >> 12);
                            T         = (s32) ((((s64) unaff_r8 * (i6 >> 1)) + 0x800) >> 12);
                            part      = local_48[0] + uVar5;
                            unaff_r5  = part + T;
                            unaff_r11 = (local_48[0] - uVar5) - T;
                            uVar5     = (s32) ((((s64) unaff_r6 * 0x600) + 0x800) >> 12);
                            T         = (s32) ((((s64) unaff_r7 * (i6 >> 1)) + 0x800) >> 12);
                            part2     = local_48[2] + uVar5;
                            unaff_r4  = part2 + T;
                            local_e0  = (local_48[2] - uVar5) - T;
                            bVar9     = 1;
                        }
                        if ((u8 *) o != 0) {
                            vA = *(V3 *) (o->unk_ac + 0x18);
                        }
                        if ((u8 *) o != 0) {
                            vB = *(V3 *) (o->unk_ac + 0x24);
                        }
                        if ((u8 *) o != 0) {
                            vC = *(V3 *) (o->unk_ac + 0x30);
                        }
                        if (func_0200b0bc((s32 *) &vA, unaff_r7, unaff_r6, unaff_r8, unaff_r7, unaff_r5, unaff_r4, unaff_r11,
                                          local_e0) ||
                            func_0200b0bc((s32 *) &vB, unaff_r7, unaff_r6, unaff_r8, unaff_r7, unaff_r5, unaff_r4, unaff_r11,
                                          local_e0) ||
                            func_0200b0bc((s32 *) &vC, unaff_r7, unaff_r6, unaff_r8, unaff_r7, unaff_r5, unaff_r4, unaff_r11,
                                          local_e0)) {
                            **(u32 **) ((u8 *) p + 0xac) = 1;
                            t68                   = o->unk_68;
                            t64                   = o->unk_64;
                            t60                   = o->unk_60;
                            local_48[3]           = t60;
                            local_48[4]           = t64;
                            local_48[5]           = t68;
                            func_0206823c((s32 *) ((u8 *) o + 0x3c), (s32 *) ((u8 *) p + 0x3c), aiStack_30);
                            if (func_02009ea8(&local_48[3], aiStack_30)) {
                                *(s16 *) (o->unk_ac + 6) = 0x200;
                            } else {
                                *(u16 *) (o->unk_ac + 6) = 0xfe00;
                            }
                            o->unk_1e = 6;
                            i6                  = local_b0;
                            vq                  = p->unk_ac;
                            k                   = o->unk_1c;
                            do {
                                if (k == *(s16 *) (vq + i6 * 2 + 8)) {
                                    *(s16 *) (vq + i6 * 2 + 8) = m1;
                                    break;
                                }
                                i6 = (i6 + 1) * 0x10000 >> 0x10;
                            } while (i6 < 8);
                            i6 = local_ac;
                            vq = o->unk_ac;
                            do {
                                if (p->unk_1c == *(s16 *) (vq + i6 * 2 + 8)) {
                                    *(s16 *) (vq + i6 * 2 + 8) = m1;
                                    break;
                                }
                                i6 = (i6 + 1) * 0x10000 >> 0x10;
                            } while (i6 < 8);
                        }
                    }
                }
            }
        }
        counter = (s16) (counter + 1);
    } while (counter < 8);
    vb = (Unk2 *) (p->unk_ac);
    hv = vb->unk_06;
    if (hv >= 0x8000) {
        goto HI;
    }
    if (vb->unk_04 >= 0x4000) {
        p->unk_1e = 7;
        return;
    }
HI:
    if (hv <= 0x8000) {
        return;
    }
    if (vb->unk_04 <= 0xc000) {
        p->unk_1e = 7;
    }
}
