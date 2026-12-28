/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_ov005_02162c38 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5a];
    u16 unk_5a;
} Obj;

extern s32 func_02068088(s32 a, s32 b);

/* one object block: obj = P->off; if obj: flags (r4 == 0) or swpb byte; halfword from the table */

static inline u16 Colour(s32 x) {
    s32 t;
    u8 r;
    u8 g;
    u8 b;

    if (x < 205) {
        return 0x3e32;
    }
    if (x < 0x99a) {
        t = func_02068088(x - 205, 0x8cd);
        r = (((s32) (((s64) t * (0xd000) + 0x800) >> 12)) >> 12) + 18;
        g = (((s32) (((s64) t * (0xe000) + 0x800) >> 12)) >> 12) + 17;
        b = (((s32) (((s64) t * (0x10000) + 0x800) >> 12)) >> 12) + 15;
        return (u16) ((r << 0) | (g << 5) | (b << 10));
    }
    return 0x7fff;
}

void func_ov005_02160cd8(s32 param_1, s32 param_2, s32 param_3) {
    s32 v;
    s32 r;

    v                                                  = Colour(param_3);
    *(u16 *) (data_ov005_02167d60 + param_1 * 2 + 100) = (u16) v;
    switch (param_1) {
        case 0:
            do {
                u8 *obj = *(u8 **) (data_ov005_02167d60 + (0xc));
                if (obj != 0) {
                    if (param_2 == 0) {
                        *(u32 *) (obj + 0x1c) = *(u32 *) (obj + 0x1c) | 2;
                    } else {
                        s32 bb;
                        s32 fl                        = *(u32 *) (obj + 0x1c);
                        fl                            = fl & ~2;
                        *(u32 *) (obj + 0x1c)         = fl;
                        bb                            = (((s32) (((s64) param_2 * (-(24576)) + 0x800) >> 12)) >> 12) + (25);
                        *(u8 *) ((u8 *) (obj + 0x5c)) = (u8) bb;
                    }
                    ((Obj *) obj)->unk_5a = *(u16 *) (data_ov005_02167d60 + param_1 * 2 + 100);
                }
            } while (0);
            do {
                u8 *obj = *(u8 **) (data_ov005_02167d60 + (0x18));
                if (obj != 0) {
                    if (param_2 == 0) {
                        *(u32 *) (obj + 0x1c) = *(u32 *) (obj + 0x1c) | 2;
                    } else {
                        s32 bb;
                        s32 fl                        = *(u32 *) (obj + 0x1c);
                        fl                            = fl & ~2;
                        *(u32 *) (obj + 0x1c)         = fl;
                        bb                            = (((s32) (((s64) param_2 * (-(266240)) + 0x800) >> 12)) >> 12) + (100);
                        *(u8 *) ((u8 *) (obj + 0x5c)) = (u8) bb;
                    }
                    ((Obj *) obj)->unk_5a = *(u16 *) (data_ov005_02167d60 + param_1 * 2 + 100);
                }
            } while (0);
            do {
                u8 *obj = *(u8 **) (data_ov005_02167d60 + (0x24));
                if (obj == 0) {
                    return;
                }
                if (param_2 == 0) {
                    *(u32 *) (obj + 0x1c) = *(u32 *) (obj + 0x1c) | 2;
                } else {
                    s32 bb;
                    s32 fl                        = *(u32 *) (obj + 0x1c);
                    fl                            = fl & ~2;
                    *(u32 *) (obj + 0x1c)         = fl;
                    bb                            = (((s32) (((s64) param_2 * (-(417792)) + 0x800) >> 12)) >> 12) + (167);
                    *(u8 *) ((u8 *) (obj + 0x5c)) = (u8) bb;
                }
                ((Obj *) obj)->unk_5a = *(u16 *) (data_ov005_02167d60 + param_1 * 2 + 100);
            } while (0);
            return;
        case 1:
            do {
                u8 *obj = *(u8 **) (data_ov005_02167d60 + (0x10));
                if (obj == 0) {
                    return;
                }
                if (param_2 == 0) {
                    *(u32 *) (obj + 0x1c) = *(u32 *) (obj + 0x1c) | 2;
                } else {
                    s32 bb;
                    s32 fl                        = *(u32 *) (obj + 0x1c);
                    fl                            = fl & ~2;
                    *(u32 *) (obj + 0x1c)         = fl;
                    bb                            = (((s32) (((s64) param_2 * (-(24576)) + 0x800) >> 12)) >> 12) + (25);
                    *(u8 *) ((u8 *) (obj + 0x5c)) = (u8) bb;
                }
                ((Obj *) obj)->unk_5a = *(u16 *) (data_ov005_02167d60 + param_1 * 2 + 100);
            } while (0);
            return;
        case 2:
            do {
                u8 *obj = *(u8 **) (data_ov005_02167d60 + (0x14));
                if (obj == 0) {
                    return;
                }
                if (param_2 == 0) {
                    *(u32 *) (obj + 0x1c) = *(u32 *) (obj + 0x1c) | 2;
                } else {
                    s32 bb;
                    s32 fl                        = *(u32 *) (obj + 0x1c);
                    fl                            = fl & ~2;
                    *(u32 *) (obj + 0x1c)         = fl;
                    bb                            = (((s32) (((s64) param_2 * (-(32768)) + 0x800) >> 12)) >> 12) + (25);
                    *(u8 *) ((u8 *) (obj + 0x5c)) = (u8) bb;
                }
                ((Obj *) obj)->unk_5a = *(u16 *) (data_ov005_02167d60 + param_1 * 2 + 100);
            } while (0);
            return;
        case 3:
            do {
                u8 *obj = *(u8 **) (data_ov005_02167d60 + (0x28));
                if (obj != 0) {
                    if (param_2 == 0) {
                        *(u32 *) (obj + 0x1c) = *(u32 *) (obj + 0x1c) | 2;
                    } else {
                        s32 bb;
                        s32 fl                        = *(u32 *) (obj + 0x1c);
                        fl                            = fl & ~2;
                        *(u32 *) (obj + 0x1c)         = fl;
                        bb                            = (((s32) (((s64) param_2 * (-(417792)) + 0x800) >> 12)) >> 12) + (167);
                        *(u8 *) ((u8 *) (obj + 0x5c)) = (u8) bb;
                    }
                    ((Obj *) obj)->unk_5a = *(u16 *) (data_ov005_02167d60 + param_1 * 2 + 100);
                }
            } while (0);
            do {
                u8 *obj = *(u8 **) (data_ov005_02167d60 + (0x2c));
                if (obj == 0) {
                    return;
                }
                if (param_2 == 0) {
                    *(u32 *) (obj + 0x1c) = *(u32 *) (obj + 0x1c) | 2;
                } else {
                    s32 bb;
                    s32 fl                        = *(u32 *) (obj + 0x1c);
                    fl                            = fl & ~2;
                    *(u32 *) (obj + 0x1c)         = fl;
                    bb                            = (((s32) (((s64) param_2 * (-(376832)) + 0x800) >> 12)) >> 12) + (167);
                    *(u8 *) ((u8 *) (obj + 0x5c)) = (u8) bb;
                }
                ((Obj *) obj)->unk_5a = *(u16 *) (data_ov005_02167d60 + param_1 * 2 + 100);
            } while (0);
            return;
        case 4:
            do {
                u8 *obj = *(u8 **) (data_ov005_02167d60 + (0x30));
                if (obj != 0) {
                    if (param_2 == 0) {
                        *(u32 *) (obj + 0x1c) = *(u32 *) (obj + 0x1c) | 2;
                    } else {
                        s32 bb;
                        s32 fl                        = *(u32 *) (obj + 0x1c);
                        fl                            = fl & ~2;
                        *(u32 *) (obj + 0x1c)         = fl;
                        bb                            = (((s32) (((s64) param_2 * (-(385024)) + 0x800) >> 12)) >> 12) + (167);
                        *(u8 *) ((u8 *) (obj + 0x5c)) = (u8) bb;
                    }
                    ((Obj *) obj)->unk_5a = *(u16 *) (data_ov005_02167d60 + param_1 * 2 + 100);
                }
            } while (0);
            do {
                u8 *obj = *(u8 **) (data_ov005_02167d60 + (0x34));
                if (obj == 0) {
                    return;
                }
                if (param_2 == 0) {
                    *(u32 *) (obj + 0x1c) = *(u32 *) (obj + 0x1c) | 2;
                } else {
                    s32 bb;
                    s32 fl                        = *(u32 *) (obj + 0x1c);
                    fl                            = fl & ~2;
                    *(u32 *) (obj + 0x1c)         = fl;
                    bb                            = (((s32) (((s64) param_2 * (-(356352)) + 0x800) >> 12)) >> 12) + (167);
                    *(u8 *) ((u8 *) (obj + 0x5c)) = (u8) bb;
                }
                ((Obj *) obj)->unk_5a = *(u16 *) (data_ov005_02167d60 + param_1 * 2 + 100);
            } while (0);
            return;
        case 5:
            do {
                u8 *obj = *(u8 **) (data_ov005_02167d60 + (0x1c));
                if (obj != 0) {
                    if (param_2 == 0) {
                        *(u32 *) (obj + 0x1c) = *(u32 *) (obj + 0x1c) | 2;
                    } else {
                        s32 bb;
                        s32 fl                        = *(u32 *) (obj + 0x1c);
                        fl                            = fl & ~2;
                        *(u32 *) (obj + 0x1c)         = fl;
                        bb                            = (((s32) (((s64) param_2 * (-(233472)) + 0x800) >> 12)) >> 12) + (167);
                        *(u8 *) ((u8 *) (obj + 0x5c)) = (u8) bb;
                    }
                    ((Obj *) obj)->unk_5a = *(u16 *) (data_ov005_02167d60 + param_1 * 2 + 100);
                }
            } while (0);
            do {
                u8 *obj = *(u8 **) (data_ov005_02167d60 + (0x20));
                if (obj == 0) {
                    return;
                }
                if (param_2 == 0) {
                    *(u32 *) (obj + 0x1c) = *(u32 *) (obj + 0x1c) | 2;
                } else {
                    s32 bb;
                    s32 fl                        = *(u32 *) (obj + 0x1c);
                    fl                            = fl & ~2;
                    *(u32 *) (obj + 0x1c)         = fl;
                    bb                            = (((s32) (((s64) param_2 * (-(40960)) + 0x800) >> 12)) >> 12) + (255);
                    *(u8 *) ((u8 *) (obj + 0x5c)) = (u8) bb;
                }
                ((Obj *) obj)->unk_5a = *(u16 *) (data_ov005_02167d60 + param_1 * 2 + 100);
            } while (0);
            return;
    }
}
