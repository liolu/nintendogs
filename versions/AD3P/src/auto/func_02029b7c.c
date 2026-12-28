/* compiler: 1.2/base */
/* func_02029b7c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x54];
    s32 unk_54;
    u8 unk_58[0x8];
    u32 unk_60;
    u8 unk_64[0x8];
    u32 unk_6c;
} Unk2;

typedef struct {
    u8 unk_00[0x7];
    s8 unk_07;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x61];
    s16 unk_ea;
    u8 unk_ec[0x3e];
    u16 unk_12a;
    u8 unk_12c[0x338];
    u32 unk_464;
    u8 unk_468[0x580];
    u8 *unk_9e8;
} Obj;

extern u32 *data_0214f384;
extern u8 data_02152bf8[];
extern u8 *data_0214f380;

extern s32 func_020bc1b8(void);
extern s32 func_02009dfc(s32 *a, u8 *b, u8 *c);
extern s32 func_02009d34(s32 *a, u8 *b, u8 *c);
extern s32 func_020ab034(u8 *a, u8 *b, s32 c);
extern s32 func_020ab0a8(u8 *a, u8 *b, s32 c);
extern void func_0202a378(u8 *p);

u32 func_02029b7c(u8 *param_1, s32 param_2, u32 param_3, u32 param_4) {
    Obj *p1 = (Obj *) (param_1);
    u32 p3  = param_3;
    u32 p4  = param_4;
    s32 s2  = param_2;
    s32 v;
    s32 r;
    s32 iVar5;
    s32 iVar7;
    s8 cVar1;
    s32 local_30[4];
    s32 t0;

    if (((s32) (u32) (*(u16 *) 0x04000304 & 0x8000) >> 15) == 0) {
        cVar1 = p1->unk_88;
        if (cVar1 == func_020bc1b8() && (s32) cVar1 == ((Unk1 *) data_0214f384)->unk_07) {
            iVar5 = 7;
            iVar7 = 7;
            if (param_2 == 0) {
                t0          = ((Unk2 *) data_02152bf8)->unk_54;
                local_30[0] = t0;
                local_30[1] = (((Unk2 *) data_02152bf8)->unk_60);
                local_30[2] = (((Unk2 *) data_02152bf8)->unk_6c);
                iVar5       = func_02009dfc(local_30, (u8 *) p1 + 0x1a4, (u8 *) p1 + 0x18c);
                iVar7       = func_02009d34(local_30, (u8 *) p1 + 0x1a4, (u8 *) p1 + 0x18c);
            }
            if (param_3 != 0) {
                if (((p3 & (1)) != 0) && (iVar7 != 3)) {
                    v = *(s32 *) (p1->unk_9e8 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x19a)) +
                                 0x800) >>
                                12));
                    if (func_020ab034(data_0214f380, (u8 *) p1 + (0x36c), r) != 0) {
                        func_0202a378((u8 *) p1);
                        p1->unk_ea = (s16) (s2 + (326));
                        return 1;
                    }
                }
                if (((p3 & (2)) != 0) && (iVar7 != 2)) {
                    v = *(s32 *) (p1->unk_9e8 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x334)) +
                                 0x800) >>
                                12));
                    if (func_020ab034(data_0214f380, (u8 *) p1 + (0x2f4), r) != 0) {
                        func_0202a378((u8 *) p1);
                        p1->unk_ea = (s16) (s2 + (335));
                        return 1;
                    }
                }
                if (((p3 & (4)) != 0) && (iVar7 != 1)) {
                    v = *(s32 *) (p1->unk_9e8 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x334)) +
                                 0x800) >>
                                12));
                    if (func_020ab034(data_0214f380, (u8 *) p1 + (0x300), r) != 0) {
                        func_0202a378((u8 *) p1);
                        p1->unk_ea = (s16) (s2 + (344));
                        return 1;
                    }
                }
                if (((p3 & (8)) != 0) && (iVar5 != 2 && iVar5 != 3)) {
                    v = *(s32 *) (p1->unk_9e8 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x334)) +
                                 0x800) >>
                                12));
                    if (func_020ab034(data_0214f380, (u8 *) p1 + (0x30c), r) != 0) {
                        func_0202a378((u8 *) p1);
                        p1->unk_ea = (s16) (s2 + (389));
                        return 1;
                    }
                }
                if (((p3 & (0x10)) != 0) && (iVar5 != 1 && iVar5 != 3)) {
                    v = *(s32 *) (p1->unk_9e8 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x334)) +
                                 0x800) >>
                                12));
                    if (func_020ab034(data_0214f380, (u8 *) p1 + (0x318), r) != 0) {
                        func_0202a378((u8 *) p1);
                        p1->unk_ea = (s16) (s2 + (398));
                        return 1;
                    }
                }
                if (((p3 & (0x20)) != 0) && (iVar7 != 2 && iVar7 != 0)) {
                    v = *(s32 *) (p1->unk_9e8 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x19a)) +
                                 0x800) >>
                                12));
                    if (func_020ab034(data_0214f380, (u8 *) p1 + (0x324), r) != 0) {
                        func_0202a378((u8 *) p1);
                        p1->unk_ea = (s16) (s2 + (427));
                        return 1;
                    }
                }
                if (((p3 & (0x40)) != 0) && (iVar7 != 1 && iVar7 != 0)) {
                    v = *(s32 *) (p1->unk_9e8 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x19a)) +
                                 0x800) >>
                                12));
                    if (func_020ab034(data_0214f380, (u8 *) p1 + (0x330), r) != 0) {
                        func_0202a378((u8 *) p1);
                        p1->unk_ea = (s16) (s2 + (436));
                        return 1;
                    }
                }
                if (((p3 & (0x80)) != 0) && (iVar7 != 0)) {
                    v = *(s32 *) (p1->unk_9e8 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x802)) +
                                 0x800) >>
                                12));
                    if (func_020ab034(data_0214f380, (u8 *) p1 + (0x360), r) != 0) {
                        func_0202a378((u8 *) p1);
                        p1->unk_ea = (s16) 454;
                        return 1;
                    }
                }
                if (((p3 & (0x100)) != 0) && (iVar5 != 0)) {
                    v = *(s32 *) (p1->unk_9e8 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x334)) +
                                 0x800) >>
                                12));
                    if (func_020ab034(data_0214f380, (u8 *) p1 + (0x354), r) != 0) {
                        func_0202a378((u8 *) p1);
                        p1->unk_ea = (s16) 455;
                        return 1;
                    }
                }
            }
            if (param_4 != 0) {
                if (((p4 & (1)) != 0) && (1)) {
                    v = *(s32 *) (p1->unk_9e8 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x1004)) +
                                 0x800) >>
                                12));
                    if (func_020ab0a8(data_0214f380, (u8 *) p1 + (0x378), r) != 0) {
                        p1->unk_464 = 0;
                        p1->unk_12a = 0;
                        p1->unk_ea  = (s16) (s2 + (0xf5));
                        return 1;
                    }
                }
                if (((p4 & (2)) != 0) && (1)) {
                    v = *(s32 *) (p1->unk_9e8 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x14d2)) +
                                 0x800) >>
                                12));
                    if (func_020ab0a8(data_0214f380, (u8 *) p1 + (0x384), r) != 0) {
                        p1->unk_464 = 0;
                        p1->unk_12a = 0;
                        p1->unk_ea  = (s16) (s2 + (0xfe));
                        return 1;
                    }
                }
                if (((p4 & (4)) != 0) && (1)) {
                    v = *(s32 *) (p1->unk_9e8 + 8);
                    r = ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) v) * (s64) (s32) v + 0x800) >> 12)))) *
                                     (s64) (s32) ((0x14d2)) +
                                 0x800) >>
                                12));
                    if (func_020ab0a8(data_0214f380, (u8 *) p1 + (0x348), r) != 0) {
                        p1->unk_464 = 0;
                        p1->unk_12a = 0;
                        p1->unk_ea  = (s16) (s2 + (263));
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
