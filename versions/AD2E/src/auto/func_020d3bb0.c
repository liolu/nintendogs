/* from func_02098aec of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

typedef struct {
    u16 h;
} H2;
typedef struct {
    s16 lo : 12;
    u16 a : 2;
    u16 b : 2;
} HW;

/* what the text drawer reports about the page it drew */
typedef struct {
    s16 type; /* page layout, 0..3 (2 = page with choices) */
    s16 arg;
    s16 choiceCount;
    s16 sound;
    u32 choiceText[3];
} PageInfo;

/* 16-bit locals, sp+28 .. sp+47 */
typedef struct {
    HW indentColor; /* +28 */
    u16 pageFill; /* +30 */
    u16 choiceFill; /* +32 */
    u16 choicesFill; /* +34 */
    u16 textColor; /* +36 */
    u16 zero; /* +38 */
    u16 choiceColor; /* +40 */
    u16 choiceShade; /* +42 */
    u16 choicesColor; /* +44 */
    u16 choicesShade; /* +46 */
} Frame;

typedef struct {
    u8 unk_00[24];
    u32 *p18; /* +0x18 */
    u8 palette[64]; /* +0x1c */
    u32 *pageCanvas; /* +0x5c */
    u32 *choiceCanvas[2]; /* +0x60 */
    u32 *singleCanvas; /* +0x68 */
    u8 unk_6c[4];
    u16 x70;
    u16 x72;
    s16 onMain; /* +0x74 */
    s16 nextOnMain; /* +0x76 */
    u16 screens; /* +0x78 */
    u16 pageId; /* +0x7a */
    u32 p7c;
    u32 p80;
    u32 p84;
    u32 text;
    u8 unk_8c[8];
    u16 state;
    s16 x96;
    u16 x98;
    u8 unk_9a[6];
    u32 pa0; /* +0xa0 */
} Obj;

extern u32 *data_02159e30;
extern u16 data_02130fa0;
extern u32 *data_02159e5c;
extern u32 *data_02159e64;
extern u8 data_02130f98;
extern u16 data_02130fa4;
extern u16 data_02130fa8;
extern u16 data_02130fac;
extern u16 data_02130fb0;

extern u32 func_020cbbe8(u32 a, u32 b, u32 c);
extern s16 *func_020cbc18(u32 a, u32 b);
extern void func_0206cbc4(u16 a, u32 b, u32 c);
extern void func_0206cbdc(u32 a, u32 b, u32 c);
extern s32 func_020cb534(u32 a, s32 b, s32 c, u32 d);
extern u32 func_020cacf0(s16 *a, u32 *b, u32 *c, H2 d, H2 e, s32 f, s32 g, s16 *h, s32 i, u32 j);
extern void func_0207ca98(u32 a, u32 b, u32 c, u32 d);
extern void func_0208ff8c(u32 a);

/* repeats a 4-bit colour over the four pixels of a halfword */
static inline u16 fill4(u8 c) {
    return c | (c << 12 | c << 8 | c << 4);
}

/* Draws the pending message page and its choices, then queues the tile, map and palette
   uploads for the screen in use. Returns 1 when a page was drawn, 0 if none was pending. */
u32 func_020d3bb0(Obj *o) {
    Frame F;
    PageInfo info;
    PageInfo choiceInfo;
    PageInfo choicesInfo;
    u32 rv = 0;
    u16 *zero;
    s16 *str;
    s16 *choiceStr;
    u32 *pageCanvas;
    u32 *canvas;
    u32 waitSwap;
    s16 i;
    u32 *choiceCanvas;
    u8 *fillPtr;

    if (o->pageId == 0xffff) {
        return rv;
    }
    o->text    = *(u32 *) ((u8 *) data_02159e30 + o->pageId * 4 + 4);
    str        = (s16 *) func_020cbbe8(o->text, o->p7c, o->p80);
    pageCanvas = o->pageCanvas;
    F.pageFill = 0xffff;
    func_0206cbc4(F.pageFill, pageCanvas[0], pageCanvas[4]);
    F.textColor      = data_02130fa0;
    zero             = (u16 *) &F.zero;
    *zero            = 0;
    F.indentColor    = *(HW *) &F.zero;
    F.indentColor.lo = (0x50 - func_020cb534((u32) data_02159e5c, (s32) str, 5, o->p84)) / 2;
    o->pa0 = func_020cacf0(&info.type, (u32 *) data_02159e5c, o->pageCanvas, *(H2 *) &F.textColor, *(H2 *) &F.indentColor, 1,
                           5, str, 9, o->p84);
    o->screens = 0;
    o->onMain  = o->nextOnMain;
    if (o->onMain != 0) {
        o->screens = o->screens | 1;
    } else {
        o->screens = o->screens | 2;
    }
    o->x96 = -1;
    switch (info.type) {
        case 0:
            o->state = 0;
            o->x98   = info.arg;
            {
                u32 v1 = data_02159e64[1];
                if (o->onMain != 0) {
                    u32 t1 = v1 + 0xc;
                    func_0207ca98(0xb, 0x480, t1 + 0x480, 0x180);
                } else {
                    u32 t1 = v1 + 0xc;
                    func_0207ca98(0x18, 0x480, t1 + 0x480, 0x180);
                }
            }
            break;
        case 3:
            o->state = 5;
            o->x98   = info.arg;
            o->x70   = 0;
            o->x72   = 0;
            {
                u32 *q0 = (u32 *) data_02159e64[0];
                if (o->onMain != 0) {
                    func_0207ca98(7, 0x1800, q0[5] + 0x800, 0x800);
                } else {
                    func_0207ca98(0x14, 0x1800, q0[5] + 0x800, 0x800);
                }
            }
            {
                u32 v5 = data_02159e64[5];
                if (o->onMain != 0) {
                    func_0207ca98(0xb, 0x480, v5 + 0xc, 0x180);
                } else {
                    func_0207ca98(0x18, 0x480, v5 + 0xc, 0x180);
                }
            }
            break;
        case 1:
            waitSwap = 0;
            if (o->onMain != 0) {
                waitSwap = ((*(vu16 *) 0x04000304) & 0x8000) >> 15 == 1;
            } else {
                if (((*(vu16 *) 0x04000304) & 0x8000) >> 15 == 0) {
                    waitSwap = 1;
                }
            }
            o->x98 = 0;
            if (waitSwap == 0) {
                o->state = 1;
                {
                    u32 *q0 = (u32 *) data_02159e64[0];
                    if (o->onMain != 0) {
                        func_0207ca98(7, 0x1800, q0[5], 0x800);
                    } else {
                        func_0207ca98(0x14, 0x1800, q0[5], 0x800);
                    }
                }
                {
                    u32 v1 = data_02159e64[1];
                    if (o->onMain != 0) {
                        func_0207ca98(0xb, 0, v1 + 0xc, 0x800);
                    } else {
                        func_0207ca98(0x18, 0, v1 + 0xc, 0x800);
                    }
                }
                {
                    u32 v3 = data_02159e64[3];
                    if (o->onMain != 0) {
                        u32 t3 = v3 + 0xc;
                        func_0207ca98(0xb, 0x480, t3 + 0x480, 0x180);
                    } else {
                        u32 t3 = v3 + 0xc;
                        func_0207ca98(0x18, 0x480, t3 + 0x480, 0x180);
                    }
                }
            } else {
                o->screens = o->screens | 1;
                o->screens = o->screens | 2;
                o->state   = 2;
                func_0207ca98(7, 0x1800, ((u32 *) data_02159e64[0])[5], 0x800);
                func_0207ca98(0x14, 0x1800, ((u32 *) data_02159e64[0])[5], 0x800);
                {
                    u32 v1 = data_02159e64[1];
                    if (o->onMain != 0) {
                        u32 t1 = v1 + 0xc;
                        func_0207ca98(0xb, 0x480, t1 + 0x480, 0x180);
                    } else {
                        u32 t1 = v1 + 0xc;
                        func_0207ca98(0x18, 0x480, t1 + 0x480, 0x180);
                    }
                }
                {
                    u32 v3 = data_02159e64[3];
                    if (o->onMain == 0) {
                        func_0207ca98(0xb, 0, v3 + 0xc, 0x800);
                    } else {
                        func_0207ca98(0x18, 0, v3 + 0xc, 0x800);
                    }
                }
            }
            break;
        case 2:
            o->x98 = 0;
            {
                u32 *q0 = (u32 *) data_02159e64[0];
                if (o->onMain != 0) {
                    func_0207ca98(7, 0x1800, q0[5], 0x800);
                } else {
                    func_0207ca98(0x14, 0x1800, q0[5], 0x800);
                }
            }
            {
                u32 v1 = data_02159e64[1];
                if (o->onMain != 0) {
                    func_0207ca98(0xb, 0, v1 + 0xc, 0x800);
                } else {
                    func_0207ca98(0x18, 0, v1 + 0xc, 0x800);
                }
            }
            switch (info.choiceCount) {
                case 1:
                    o->state      = 4;
                    canvas        = o->singleCanvas;
                    str           = func_020cbc18(o->text, info.choiceText[0]);
                    F.choiceColor = data_02130fa4;
                    F.choiceShade = data_02130fa8;
                    F.choiceFill  = fill4(data_02130f98);
                    func_0206cbc4(F.choiceFill, canvas[0], canvas[4]);
                    func_020cacf0(&choiceInfo.type, (u32 *) data_02159e5c, canvas, *(H2 *) &F.choiceColor,
                                  *(H2 *) &F.choiceShade, 1, 1, str, 1, 0);
                    canvas = o->singleCanvas;
                    if (o->onMain != 0) {
                        func_0207ca98(7, 0x1c00, canvas[0], canvas[4]);
                    } else {
                        func_0207ca98(0x14, 0x1c00, canvas[0], canvas[4]);
                    }
                    {
                        u32 v2 = data_02159e64[2];
                        if (o->onMain != 0) {
                            u32 t2 = v2 + 0xc;
                            func_0207ca98(0xb, 0x480, t2 + 0x180, 0x180);
                        } else {
                            u32 t2 = v2 + 0xc;
                            func_0207ca98(0x18, 0x480, t2 + 0x180, 0x180);
                        }
                    }
                    break;
                case 2:
                    fillPtr  = &data_02130f98;
                    o->state = 3;
                    i        = 0;
                    do {
                        choiceCanvas   = o->choiceCanvas[i];
                        choiceStr      = func_020cbc18(o->text, info.choiceText[i]);
                        F.choicesColor = data_02130fac;
                        F.choicesShade = data_02130fb0;
                        F.choicesFill  = fill4(*fillPtr);
                        func_0206cbc4(F.choicesFill, choiceCanvas[0], choiceCanvas[4]);
                        func_020cacf0(&choicesInfo.type, (u32 *) data_02159e5c, choiceCanvas, *(H2 *) &F.choicesColor,
                                      *(H2 *) &F.choicesShade, 1, 1, choiceStr, 1, 0);
                        fillPtr = fillPtr + 1;
                        i       = (s16) (i + 1);
                    } while (i < 2);
                    canvas = o->choiceCanvas[0];
                    if (o->onMain != 0) {
                        func_0207ca98(7, 0x1c00, canvas[0], canvas[4]);
                    } else {
                        func_0207ca98(0x14, 0x1c00, canvas[0], canvas[4]);
                    }
                    canvas = o->choiceCanvas[1];
                    if (o->onMain != 0) {
                        func_0207ca98(7, 0x1e00, canvas[0], canvas[4]);
                    } else {
                        func_0207ca98(0x14, 0x1e00, canvas[0], canvas[4]);
                    }
                    {
                        u32 v2 = data_02159e64[2];
                        if (o->onMain != 0) {
                            func_0207ca98(0xb, 0x480, v2 + 0xc, 0x180);
                        } else {
                            func_0207ca98(0x18, 0x480, v2 + 0xc, 0x180);
                        }
                    }
                    break;
            }
            break;
    }
    if (o->onMain != 0) {
        func_0207ca98(7, 0, pageCanvas[0], pageCanvas[4]);
    } else {
        func_0207ca98(0x14, 0, pageCanvas[0], pageCanvas[4]);
    }
    func_0206cbdc(o->p18[3] + 0x1c0, (u32) o->palette, 0x40);
    if (o->onMain != 0) {
        func_0207ca98(0xf, 0x1c0, (u32) o->palette, 0x40);
    } else {
        func_0207ca98(0x1f, 0x1c0, (u32) o->palette, 0x40);
    }
    switch (info.sound) {
        case 0:
            func_0208ff8c(9);
            break;
        case 1:
            func_0208ff8c(10);
            break;
        case 2:
            func_0208ff8c(11);
            break;
    }
    o->nextOnMain = 0;
    o->pageId     = 0xffff;
    rv            = 1;
    return rv;
}
