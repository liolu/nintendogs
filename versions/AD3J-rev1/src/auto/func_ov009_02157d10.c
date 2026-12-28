/* compiler: 1.2/base */
/* func_ov009_0215c0f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef s32 fx32;
typedef struct {
    fx32 x, y, z;
} VecFx32;

typedef struct {
    s32 x0;                 /* 0x0000 */
    s32 x4;                 /* 0x0004 */
    u8 unk_08[4];
    s32 color0;             /* 0x000c */
    s32 color1;             /* 0x0010 */
    u16 pal;                /* 0x0014 */
    u8 unk_16[2];
    u8 screen[0x6000];      /* 0x0018 */
    u8 pad6018[0x6638 - 0x6018];
    s32 playing;            /* 0x6638 */
    s32 mode;               /* 0x663c */
    u16 *bufA[20];          /* 0x6640 */
    u16 *bufB[20];          /* 0x6690 */
    u16 *ch0;               /* 0x66e0 */
    u16 *ch1;               /* 0x66e4 */
    s32 vals[20];           /* 0x66e8 */
    s32 cur;                /* 0x6738 */
    s32 pos;                /* 0x673c */
    s32 n;                  /* 0x6740 */
    s32 step;               /* 0x6744 */
    s32 scroll;             /* 0x6748 */
    s32 showA;              /* 0x674c */
    s32 showB;              /* 0x6750 */
} Work;

typedef struct {
    u16 trg;
    u16 cont;
    u16 rel;
} Pad;

typedef struct {
    u8 unk_00[4];
    s32 no;
} Seq;

extern Work *data_ov009_02159600;
extern Pad data_0214affc;
extern Seq *data_021538dc;

extern void func_0206dbdc(u32 dma, void *dest, u32 data, u32 size);
extern void func_020c116c(void);
extern void func_020c1160(s32 a);
extern void func_020c1154(void);
extern void func_020c1148(void);
extern u16 *func_020fa04c(s32 a, s32 b);
extern u16 *func_020fa02c(s32 a, s32 b);
extern s32 func_020f9fec(void);
extern BOOL func_020f5528(s32 a);
extern void func_020f9fe4(s32 a);
extern u16 *func_020fa014(void);
extern u16 *func_020f9ffc(void);
extern s32 func_020f9ff4(void);
extern void func_ov009_02158efc(s32 x, s32 y, s32 c, s32 fx, s32 fy);
extern fx32 func_02069430(const VecFx32 *v);
extern void func_020692f0(const VecFx32 *src, VecFx32 *dst);

static inline u16 KeyTrg(u16 key) {
    return data_0214affc.trg & key;
}

static inline u16 KeyCont(u16 key) {
    return data_0214affc.cont & key;
}

static inline u16 KeyRel(u16 key) {
    return data_0214affc.rel & key;
}

static inline void DrawLine(s32 x0, s32 y0, s32 x1, s32 y1) {
    if (x0 != x1 || y0 != y1) {
        VecFx32 d;
        fx32 x;
        fx32 y;
        fx32 len;
        x   = x0 << 12;
        y   = y0 << 12;
        d.x = (x1 << 12) - x;
        d.y = (y1 << 12) - y;
        d.z = 0;
        len = func_02069430(&d);
        if (len > 0x1000) {
            fx32 t = 0;
            func_020692f0(&d, &d);
            for (; t < len; t += 0x1000) {
                y += d.y;
                x += d.x;
                func_ov009_02158efc(x >> 12, y >> 12, 0, d.x <= 0 ? 1 : 0, d.y <= 0 ? 1 : 0);
            }
        } else if (len != 0) {
            func_ov009_02158efc(x1, y1, 0, d.x <= 0 ? 1 : 0, d.y <= 0 ? 1 : 0);
        }
    } else {
        func_ov009_02158efc(x1, y1, 0, 1, 1);
        func_ov009_02158efc(x1, y1, 0, 0, 0);
    }
}

void func_ov009_02157d10(void) {
    s32 i;
    s32 k;

    func_0206dbdc(3, data_ov009_02159600->screen, 0x11111111, 0x6000);
    if (KeyCont(0x400)) {
        if (KeyTrg(0x100)) {
            if (data_ov009_02159600->playing == 0) {
                func_020c116c();
                data_ov009_02159600->playing = 1;
                data_ov009_02159600->mode    = 1;
            }
        } else if (KeyRel(0x100) && data_ov009_02159600->playing != 0) {
            func_020c1160(data_ov009_02159600->cur);
            data_ov009_02159600->bufA[data_ov009_02159600->cur] = func_020fa04c(data_ov009_02159600->cur, 0);
            data_ov009_02159600->bufB[data_ov009_02159600->cur] = func_020fa02c(data_ov009_02159600->cur, 0);
            data_ov009_02159600->playing                        = 0;
            data_ov009_02159600->mode                           = 0;
        }
    } else {
        if (KeyTrg(0x100)) {
            if (data_ov009_02159600->playing == 0) {
                func_020c1154();
                data_ov009_02159600->playing = 1;
                data_ov009_02159600->mode    = 2;
            } else {
                func_020c1148();
                data_ov009_02159600->playing = 0;
                data_ov009_02159600->mode    = 0;
            }
        }
        if (data_ov009_02159600->mode == 2) {
            s32 no = (data_021538dc != NULL) ? data_021538dc->no : -1;
            if (no >= 0 && no < 20) {
                data_ov009_02159600->cur = no;
            }
        }
    }
    if (KeyTrg(0x40)) {
        data_ov009_02159600->cur = (data_ov009_02159600->cur + 1) % 20;
        data_ov009_02159600->pos = 0;
    }
    if (KeyTrg(0x80)) {
        data_ov009_02159600->cur--;
        if (data_ov009_02159600->cur < 0) {
            data_ov009_02159600->cur += 20;
        }
        data_ov009_02159600->pos = 0;
    }
    if (KeyTrg(0x200)) {
        data_ov009_02159600->pos = (data_ov009_02159600->pos + 1) % func_020f9fec();
        data_ov009_02159600->bufA[data_ov009_02159600->cur] =
            func_020fa04c(data_ov009_02159600->cur, data_ov009_02159600->pos);
        data_ov009_02159600->bufB[data_ov009_02159600->cur] =
            func_020fa02c(data_ov009_02159600->cur, data_ov009_02159600->pos);
    }
    if (KeyTrg(0x10)) {
        if (data_ov009_02159600->scroll < data_ov009_02159600->n) {
            data_ov009_02159600->scroll++;
        }
    }
    if (KeyTrg(0x20)) {
        if (data_ov009_02159600->scroll > -data_ov009_02159600->n) {
            data_ov009_02159600->scroll--;
        }
    }
    if (KeyTrg(0x800)) {
        data_ov009_02159600->scroll = 0;
        if (KeyCont(0x200) && func_020f5528(data_ov009_02159600->cur)) {
            data_ov009_02159600->pos                            = 0;
            data_ov009_02159600->bufA[data_ov009_02159600->cur] = func_020fa04c(data_ov009_02159600->cur, 0);
            data_ov009_02159600->bufB[data_ov009_02159600->cur] = func_020fa02c(data_ov009_02159600->cur, 0);
        }
    }
    if (KeyTrg(1)) {
        data_ov009_02159600->showA = (data_ov009_02159600->showA == 0);
    }
    if (KeyTrg(2)) {
        data_ov009_02159600->showB = (data_ov009_02159600->showB == 0);
    }
    if (KeyTrg(4)) {
        func_020f9fe4(data_ov009_02159600->cur);
    }
    data_ov009_02159600->ch0 = func_020fa014();
    data_ov009_02159600->ch1 = func_020f9ffc();
    for (i = 0; i < 20; i++) {
        data_ov009_02159600->vals[i] = func_020f9ff4();
    }
    data_ov009_02159600->x0  = 0;
    data_ov009_02159600->x4  = 95;
    data_ov009_02159600->pal = 3;
    for (k = 0; k < 256; k++) {
        func_ov009_02158efc(k, 95, 0, 0, 0);
    }
    data_ov009_02159600->pal = 2;
    if (data_ov009_02159600->showA) {
        data_ov009_02159600->color0 = 2;
        data_ov009_02159600->color1 = 2;
        {
            u16 *buf;
            s32 n;
            s32 step;
            s32 j;
            s32 px;
            s32 py;
            j    = 0;
            n    = data_ov009_02159600->n;
            buf  = data_ov009_02159600->bufA[data_ov009_02159600->cur];
            step = data_ov009_02159600->step;
            px   = 0;
            py   = (-buf[0] >> 9) + 97;
            for (; j < n; j++) {
                s32 x = j * step;
                s32 y = (-buf[j] >> 9) + 97;
                DrawLine(px, py, x, y);
                py = y;
                px = x;
            }
        }
        {
            u16 *buf;
            s32 n;
            s32 step;
            s32 j;
            s32 px;
            s32 py;
            j    = 0;
            n    = data_ov009_02159600->n;
            buf  = data_ov009_02159600->bufB[data_ov009_02159600->cur];
            step = data_ov009_02159600->step;
            px   = 0;
            py   = (buf[0] >> 9) + 97;
            for (; j < n; j++) {
                s32 x = j * step;
                s32 y = (buf[j] >> 9) + 97;
                DrawLine(px, py, x, y);
                py = y;
                px = x;
            }
        }
    }
    data_ov009_02159600->color0 = 1;
    data_ov009_02159600->color1 = 1;
    if (data_ov009_02159600->showB) {
        data_ov009_02159600->pal = 5;
        {
            i = data_ov009_02159600->scroll;
            if (i >= 0) {
                u16 *buf;
                s32 step;
                s32 n;
                s32 j;
                s32 px;
                s32 py;
                step = data_ov009_02159600->step;
                n    = data_ov009_02159600->n;
                j    = 0;
                buf  = data_ov009_02159600->ch0;
                px   = (i < 0) ? 0 : i * step;
                py   = (-buf[0] >> 9) + 97;
                if (n + i > 0) {
                    do {
                        s32 x = step * (j + i);
                        s32 y = (-buf[j] >> 9) + 97;
                        DrawLine(px, py, x, y);
                        j++;
                        px = x;
                        py = y;
                    } while (j < n + i);
                }
            } else {
                u16 *buf;
                s32 j;
                s32 step;
                s32 n;
                s32 px;
                s32 py;
                j    = -i;
                step = data_ov009_02159600->step;
                n    = data_ov009_02159600->n;
                buf  = data_ov009_02159600->ch0;
                px   = (i < 0) ? 0 : i * step;
                py   = (-buf[j] >> 9) + 97;
                for (; j < n + i; j++) {
                    s32 x = step * (j + i);
                    s32 y = (-buf[j] >> 9) + 97;
                    DrawLine(px, py, x, y);
                    px = x;
                    py = y;
                }
            }
        }
        {
            k = data_ov009_02159600->scroll;
            if (k >= 0) {
                u16 *buf;
                s32 step;
                s32 n;
                s32 j;
                s32 px;
                s32 py;
                step = data_ov009_02159600->step;
                n    = data_ov009_02159600->n;
                j    = 0;
                buf  = data_ov009_02159600->ch1;
                px   = (k < 0) ? 0 : k * step;
                py   = (buf[0] >> 9) + 97;
                if (n + k > 0) {
                    do {
                        s32 x = step * (j + k);
                        s32 y = (buf[j] >> 9) + 97;
                        DrawLine(px, py, x, y);
                        j++;
                        px = x;
                        py = y;
                    } while (j < n + k);
                }
            } else {
                u16 *buf;
                s32 j;
                s32 step;
                s32 n;
                s32 px;
                s32 py;
                j    = -k;
                step = data_ov009_02159600->step;
                n    = data_ov009_02159600->n;
                buf  = data_ov009_02159600->ch1;
                px   = (k < 0) ? 0 : k * step;
                py   = (buf[j] >> 9) + 97;
                for (; j < n + k; j++) {
                    s32 x = step * (j + k);
                    s32 y = (buf[j] >> 9) + 97;
                    DrawLine(px, py, x, y);
                    px = x;
                    py = y;
                }
            }
        }
    }
    data_ov009_02159600->pal = 2;
}
