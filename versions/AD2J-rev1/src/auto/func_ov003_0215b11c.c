/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0215f5a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
typedef s32 s32;

typedef struct {
    u8 x;
    u8 y;
    u16 flags;
} TouchState;

typedef struct {
    u8 x;
    u8 y;
} Cell;

typedef struct {
    u8 x;
    u8 y;
    s16 px;
    s16 py;
    u8 unk_06[2];
    s32 n;
    Cell cells[1];
} Piece;

typedef struct {
    u8 cx;
    u8 cy;
    s16 ox;
    s16 oy;
    u16 scroll[2];
} Cam;

typedef struct {
    u8 state;
    u8 unk_01[7];
    s32 f08;
    u8 unk_0c[4];
    Cam cam;
    u8 pad1a[2];
    u8 f1c;
    u8 f1d;
    u8 pad1e[2];
    s32 f20;
    u8 pad24[0x12ec - 0x24];
    s32 f12ec;
    s32 f12f0;
    s32 f12f4;
    s32 f12f8;
    u8 pad12fc[0x33b8 - 0x12fc];
    u8 f33b8;
    u8 f33b9;
    u8 pad33ba[0x33cd - 0x33ba];
    u8 f33cd;
    u8 pad33ce[2];
    s32 f33d0;
    u8 pad33d4[0x36c4 - 0x33d4];
    Piece *pb;
    s32 f36c8;
    u8 f36cc;
} Game;

extern TouchState data_0214b024;
extern Game *data_ov003_0216be20;

extern s32 func_02044644(s32 a);
extern s32 func_020894f4(s32 a, u32 b, u32 c);
extern void func_ov003_0215e9f0(void);
extern void func_020efb80(s32 a);
extern void func_020f07bc(s32 a);
extern void func_ov003_0215c8e8(u8 *a, u8 *b, u32 c, u32 d);
extern void func_020ef740(s32 a, u32 b);
extern void func_ov003_0215e5c8(void);
extern void func_020ef814(s32 a);
extern s32 func_ov003_0215e818(s32 a);
extern s32 func_ov003_0215c7b8(void);

static inline s32 AbsI(s32 v) {
    if (v <= 0) {
        v = -v;
    }
    return v;
}

void func_ov003_0215b11c(void) {
    TouchState *tp = &data_0214b024;
    s32 tx;
    s32 ty;
    s32 gx;
    s32 gy;
    s32 res;
    s32 moved;
    s16 i;

    tx    = (*tp).x;
    ty    = (*tp).y;
    gx    = -1;
    gy    = -1;
    res   = -1;
    moved = 0;
    for (i = 0; i < 1; i++) {
        if (func_02044644(i) != 0) {
            i = 1;
        }
    }
    if (data_ov003_0216be20->f36c8 == 0) {
        if (data_ov003_0216be20->f33b8 == 0) {
            data_ov003_0216be20->f33cd = 1;
        }
        return;
    }
    if (data_ov003_0216be20->f33b9 != 0) {
        return;
    }
    if ((*tp).flags & 1) {
        res = func_020894f4(data_ov003_0216be20->f33d0, tx, ty);
    }
    if (((*tp).flags & 2) && res == 0) {
        func_ov003_0215e9f0();
        data_ov003_0216be20->f33b9 = 20;
        func_020efb80(2);
        return;
    }
    if (((*tp).flags & 2) && res == 1) {
        data_ov003_0216be20->f36c8 = 0;
        data_ov003_0216be20->f33b8 = 20;
        func_020f07bc(4);
        return;
    }
    if ((*tp).flags & 1) {
        Piece *pb = data_ov003_0216be20->pb;
        gx        = (tx + pb->px) >> 3;
        gy        = (ty + pb->py) >> 3;
        if (!((*tp).flags & 2)) {
            if ((tx & 7) <= 1 && gx == pb->x + 1) {
                gx = pb->x;
            }
            if ((tx & 7) >= 6 && gx == pb->x - 1) {
                gx = pb->x;
            }
            if ((ty & 7) <= 1 && gy == pb->y + 1) {
                gy = pb->y;
            }
            if ((ty & 7) >= 6 && gy == pb->y - 1) {
                gy = pb->y;
            }
        }
    }
    {
        Piece *pb = data_ov003_0216be20->pb;
        if (gx - (pb->px >> 3) < 2) {
            gx = (pb->px >> 3) + 2;
        }
        if ((*tp).flags & 2) {
            s32 dx = gx - pb->x;
            s32 dy;
            if (dx <= 0) {
                dx = -dx;
            }
            dy = gy - pb->y;
            if (dy <= 0) {
                dy = -dy;
            }
            if (dx <= 1 && dy <= 1) {
                data_ov003_0216be20->f20 = 1;
            }
        }
    }
    if (!((*tp).flags & 1)) {
        if (data_ov003_0216be20->f20 != 0) {
            data_ov003_0216be20->f12ec = 0;
        }
        data_ov003_0216be20->f20 = 0;
    }
    if (gx != -1 && gy != -1 && data_ov003_0216be20->f20 != 0) {
        s32 dx = gx - data_ov003_0216be20->pb->x;
        s32 dy;
        if (dx <= 0) {
            dx = -dx;
        }
        dy = gy - data_ov003_0216be20->pb->y;
        if (dy <= 0) {
            dy = -dy;
        }
        if (dx != 0 || dy != 0) {
            s32 old = data_ov003_0216be20->pb->n;
            s32 now;
            func_ov003_0215c8e8(&data_ov003_0216be20->pb->x, &data_ov003_0216be20->pb->y, gx & 0xff, gy & 0xff);
            now = data_ov003_0216be20->pb->n;
            if (now > old) {
                func_020ef740(now - old, tx);
            }
        }
    }
    if (data_ov003_0216be20->f12f8 > 0) {
        data_ov003_0216be20->f12f8--;
    }
    if (!((*tp).flags & 1)) {
        data_ov003_0216be20->f12f8 = 0;
    }
    if (gx != -1 && gy != -1 && data_ov003_0216be20->f20 == 0) {
        if ((((*tp).flags & 2) || data_ov003_0216be20->f12f4 != 0) && data_ov003_0216be20->f12f8 == 0) {
            s32 n = data_ov003_0216be20->pb->n;
            if (n > 0) {
                s32 dx;
                s32 dy;
                s32 k;
                s32 near = -1;
                u32 hit0 = 0;
                u32 hit1 = 0;
                for (k = 0; k < data_ov003_0216be20->pb->n; k++) {
                    s32 d;
                    dx = gx - data_ov003_0216be20->pb->cells[k].x;
                    if (dx <= 0) {
                        dx = -dx;
                    }
                    dy = gy - data_ov003_0216be20->pb->cells[k].y;
                    if (dy <= 0) {
                        dy = -dy;
                    }
                    d = dx + dy;
                    if (d == 0) {
                        near = k;
                        hit0 = 1;
                    } else if (d == 1 && !hit0) {
                        near = k;
                        hit1 = 1;
                    } else if (d == 2 && !hit0 && !hit1) {
                        near = k;
                    }
                }
                if (near != -1 && (near != n - 1 || near == 0)) {
                    func_ov003_0215e5c8();
                    data_ov003_0216be20->f12f4 = 1;
                    if (data_ov003_0216be20->pb->n == 0) {
                        data_ov003_0216be20->f20   = 1;
                        data_ov003_0216be20->f12f4 = 0;
                    }
                    func_020ef814(1);
                    return;
                }
                data_ov003_0216be20->f12f4 = 0;
                if (near == data_ov003_0216be20->pb->n - 1) {
                    data_ov003_0216be20->f20   = 1;
                    data_ov003_0216be20->f12f4 = 0;
                }
            }
        }
        if (((*tp).flags & 1) && data_ov003_0216be20->f12f4 != 0) {
            return;
        }
        if (data_ov003_0216be20->f12f4 != 0) {
            data_ov003_0216be20->f12ec = 0;
        }
        data_ov003_0216be20->f12f4 = 0;
    } else {
        if (data_ov003_0216be20->f12f4 != 0) {
            data_ov003_0216be20->f12ec = 0;
        }
        data_ov003_0216be20->f12f4 = 0;
    }
    if (!((*tp).flags & 1) && data_ov003_0216be20->f12ec == 0) {
        moved = func_ov003_0215e818(1);
        if (moved != 0) {
            data_ov003_0216be20->f12ec = 0;
        }
    }
    if (moved == 0 && data_ov003_0216be20->f20 == 0 && data_ov003_0216be20->f12f4 == 0 && ((*tp).flags & 2)) {
        s32 bx   = tx >> 3;
        s32 by   = ty >> 3;
        u32 edge = 0;
        if (bx < 5) {
            if (data_ov003_0216be20->cam.cx != 0) {
                data_ov003_0216be20->cam.cx--;
                moved = 1;
            } else {
                edge = 1;
            }
        }
        if (bx >= 29) {
            if (data_ov003_0216be20->cam.cx < 2) {
                data_ov003_0216be20->cam.cx++;
                moved = 1;
            } else {
                edge = 1;
            }
        }
        if (by < 3) {
            if (data_ov003_0216be20->cam.cy != 0) {
                data_ov003_0216be20->cam.cy--;
                moved = 1;
            } else {
                edge = 1;
            }
        }
        if (by >= 21) {
            if (data_ov003_0216be20->cam.cy < 2) {
                data_ov003_0216be20->cam.cy++;
                moved = 1;
            } else {
                edge = 1;
            }
        }
        if (moved != 0 || edge != 0) {
            data_ov003_0216be20->f12ec = 1;
        } else if (func_ov003_0215e818(0) != 0) {
            func_ov003_0215e818(1);
            data_ov003_0216be20->f12ec = 0;
            moved                      = 1;
        }
    }
    if (data_ov003_0216be20->f20 == 0 && data_ov003_0216be20->f12f4 == 0 && moved == 0) {
        moved = func_ov003_0215c7b8();
        if (moved != 0) {
            data_ov003_0216be20->f12ec = 1;
        }
    }
    if (moved != 0) {
        Game *g     = data_ov003_0216be20;
        u16 *scroll = g->cam.scroll;
        Cam *cam    = &g->cam;
        switch (cam->cx) {
            case 0:
                scroll[0] = 0;
                break;
            case 1:
                scroll[0] = 120;
                break;
            case 2:
                scroll[0] = 240;
                break;
        }
        switch (cam->cy) {
            case 0:
                scroll[1] = 0;
                break;
            case 1:
                scroll[1] = 96;
                break;
            case 2:
                scroll[1] = 192;
                break;
        }
        data_ov003_0216be20->cam.ox = data_ov003_0216be20->pb->px;
        data_ov003_0216be20->cam.oy = data_ov003_0216be20->pb->py;
        data_ov003_0216be20->f08    = 0;
        data_ov003_0216be20->state  = 1;
        data_ov003_0216be20->f20    = 0;
        return;
    }
    {
        Game *g   = data_ov003_0216be20;
        Piece *pb = g->pb;
        if (pb->n > 1 && pb->x == g->f1c && pb->y == g->f1d) {
            g->f12f0                   = 0;
            data_ov003_0216be20->state = 2;
            data_ov003_0216be20->f36cc = 0;
        } else {
            return;
        }
    }
}
