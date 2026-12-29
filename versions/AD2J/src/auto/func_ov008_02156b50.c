/* compiler: 1.2/base */
/* func_ov008_0215c0f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern Work *data_ov008_02158440;
extern Pad data_02149e3c;
extern Seq *data_02155684;

extern void func_0209d7f4(u32 dma, void *dest, u32 data, u32 size);
extern void func_020fb2cc(void);
extern void func_020fb2c0(s32 a);
extern void func_020fb2b4(void);
extern void func_020fb2a8(void);
extern u16 *func_0206aba0(s32 a, s32 b);
extern u16 *func_0206ab80(s32 a, s32 b);
extern s32 func_0206ab40(void);
extern BOOL func_020660a0(s32 a);
extern void func_0206ab38(s32 a);
extern u16 *func_0206ab68(void);
extern u16 *func_0206ab50(void);
extern s32 func_0206ab48(void);
extern void func_ov008_02157d3c(s32 x, s32 y, s32 c, s32 fx, s32 fy);
extern fx32 func_02099048(const VecFx32 *v);
extern void func_02098f08(const VecFx32 *src, VecFx32 *dst);

static inline u16 KeyTrg(u16 key) {
    return data_02149e3c.trg & key;
}

static inline u16 KeyCont(u16 key) {
    return data_02149e3c.cont & key;
}

static inline u16 KeyRel(u16 key) {
    return data_02149e3c.rel & key;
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
        len = func_02099048(&d);
        if (len > 0x1000) {
            fx32 t = 0;
            func_02098f08(&d, &d);
            for (; t < len; t += 0x1000) {
                y += d.y;
                x += d.x;
                func_ov008_02157d3c(x >> 12, y >> 12, 0, d.x <= 0 ? 1 : 0, d.y <= 0 ? 1 : 0);
            }
        } else if (len != 0) {
            func_ov008_02157d3c(x1, y1, 0, d.x <= 0 ? 1 : 0, d.y <= 0 ? 1 : 0);
        }
    } else {
        func_ov008_02157d3c(x1, y1, 0, 1, 1);
        func_ov008_02157d3c(x1, y1, 0, 0, 0);
    }
}

void func_ov008_02156b50(void) {
    s32 i;
    s32 k;

    func_0209d7f4(3, data_ov008_02158440->screen, 0x11111111, 0x6000);
    if (KeyCont(0x400)) {
        if (KeyTrg(0x100)) {
            if (data_ov008_02158440->playing == 0) {
                func_020fb2cc();
                data_ov008_02158440->playing = 1;
                data_ov008_02158440->mode    = 1;
            }
        } else if (KeyRel(0x100) && data_ov008_02158440->playing != 0) {
            func_020fb2c0(data_ov008_02158440->cur);
            data_ov008_02158440->bufA[data_ov008_02158440->cur] = func_0206aba0(data_ov008_02158440->cur, 0);
            data_ov008_02158440->bufB[data_ov008_02158440->cur] = func_0206ab80(data_ov008_02158440->cur, 0);
            data_ov008_02158440->playing                        = 0;
            data_ov008_02158440->mode                           = 0;
        }
    } else {
        if (KeyTrg(0x100)) {
            if (data_ov008_02158440->playing == 0) {
                func_020fb2b4();
                data_ov008_02158440->playing = 1;
                data_ov008_02158440->mode    = 2;
            } else {
                func_020fb2a8();
                data_ov008_02158440->playing = 0;
                data_ov008_02158440->mode    = 0;
            }
        }
        if (data_ov008_02158440->mode == 2) {
            s32 no = (data_02155684 != NULL) ? data_02155684->no : -1;
            if (no >= 0 && no < 20) {
                data_ov008_02158440->cur = no;
            }
        }
    }
    if (KeyTrg(0x40)) {
        data_ov008_02158440->cur = (data_ov008_02158440->cur + 1) % 20;
        data_ov008_02158440->pos = 0;
    }
    if (KeyTrg(0x80)) {
        data_ov008_02158440->cur--;
        if (data_ov008_02158440->cur < 0) {
            data_ov008_02158440->cur += 20;
        }
        data_ov008_02158440->pos = 0;
    }
    if (KeyTrg(0x200)) {
        data_ov008_02158440->pos = (data_ov008_02158440->pos + 1) % func_0206ab40();
        data_ov008_02158440->bufA[data_ov008_02158440->cur] =
            func_0206aba0(data_ov008_02158440->cur, data_ov008_02158440->pos);
        data_ov008_02158440->bufB[data_ov008_02158440->cur] =
            func_0206ab80(data_ov008_02158440->cur, data_ov008_02158440->pos);
    }
    if (KeyTrg(0x10)) {
        if (data_ov008_02158440->scroll < data_ov008_02158440->n) {
            data_ov008_02158440->scroll++;
        }
    }
    if (KeyTrg(0x20)) {
        if (data_ov008_02158440->scroll > -data_ov008_02158440->n) {
            data_ov008_02158440->scroll--;
        }
    }
    if (KeyTrg(0x800)) {
        data_ov008_02158440->scroll = 0;
        if (KeyCont(0x200) && func_020660a0(data_ov008_02158440->cur)) {
            data_ov008_02158440->pos                            = 0;
            data_ov008_02158440->bufA[data_ov008_02158440->cur] = func_0206aba0(data_ov008_02158440->cur, 0);
            data_ov008_02158440->bufB[data_ov008_02158440->cur] = func_0206ab80(data_ov008_02158440->cur, 0);
        }
    }
    if (KeyTrg(1)) {
        data_ov008_02158440->showA = (data_ov008_02158440->showA == 0);
    }
    if (KeyTrg(2)) {
        data_ov008_02158440->showB = (data_ov008_02158440->showB == 0);
    }
    if (KeyTrg(4)) {
        func_0206ab38(data_ov008_02158440->cur);
    }
    data_ov008_02158440->ch0 = func_0206ab68();
    data_ov008_02158440->ch1 = func_0206ab50();
    for (i = 0; i < 20; i++) {
        data_ov008_02158440->vals[i] = func_0206ab48();
    }
    data_ov008_02158440->x0  = 0;
    data_ov008_02158440->x4  = 95;
    data_ov008_02158440->pal = 3;
    for (k = 0; k < 256; k++) {
        func_ov008_02157d3c(k, 95, 0, 0, 0);
    }
    data_ov008_02158440->pal = 2;
    if (data_ov008_02158440->showA) {
        data_ov008_02158440->color0 = 2;
        data_ov008_02158440->color1 = 2;
        {
            u16 *buf;
            s32 n;
            s32 step;
            s32 j;
            s32 px;
            s32 py;
            j    = 0;
            n    = data_ov008_02158440->n;
            buf  = data_ov008_02158440->bufA[data_ov008_02158440->cur];
            step = data_ov008_02158440->step;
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
            n    = data_ov008_02158440->n;
            buf  = data_ov008_02158440->bufB[data_ov008_02158440->cur];
            step = data_ov008_02158440->step;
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
    data_ov008_02158440->color0 = 1;
    data_ov008_02158440->color1 = 1;
    if (data_ov008_02158440->showB) {
        data_ov008_02158440->pal = 5;
        {
            i = data_ov008_02158440->scroll;
            if (i >= 0) {
                u16 *buf;
                s32 step;
                s32 n;
                s32 j;
                s32 px;
                s32 py;
                step = data_ov008_02158440->step;
                n    = data_ov008_02158440->n;
                j    = 0;
                buf  = data_ov008_02158440->ch0;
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
                step = data_ov008_02158440->step;
                n    = data_ov008_02158440->n;
                buf  = data_ov008_02158440->ch0;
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
            k = data_ov008_02158440->scroll;
            if (k >= 0) {
                u16 *buf;
                s32 step;
                s32 n;
                s32 j;
                s32 px;
                s32 py;
                step = data_ov008_02158440->step;
                n    = data_ov008_02158440->n;
                j    = 0;
                buf  = data_ov008_02158440->ch1;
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
                step = data_ov008_02158440->step;
                n    = data_ov008_02158440->n;
                buf  = data_ov008_02158440->ch1;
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
    data_ov008_02158440->pal = 2;
}
