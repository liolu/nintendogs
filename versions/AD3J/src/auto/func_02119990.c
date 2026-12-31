/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    s32 x;
    s32 y;
} Pos;

typedef struct {
    u8 data[0x3c];
} Anim;

typedef struct {
    s8 state;
    u8 pad_01[7];
    s32 sel;
    Anim anim[4];
    Pos pos[4];
    Pos vel[4];
    s32 height[4];
    s32 screenHeight;
    u8 pad_150[0x7ac];
    s32 result;
} Menu;

typedef struct {
    u8 pad_00[0x34cc];
    s32 unk_34cc;
    u8 pad_34d0[0x54];
    s32 unk_3524;
    s32 unk_3528;
} Mgr;

typedef struct {
    u8 x;
    u8 y;
    u16 flags;
} Touch;

extern const u16 data_02132534[4];
extern const s32 data_0213253c[4];
extern Mgr *data_021554e8;
extern Touch data_02149e64;

extern void func_020f3278(s32 a, u16 b, s16 c, s16 d);
extern void func_020e9d68(s32 a);
extern s32 func_020f2c50(s32 a, s32 b, s32 c);
extern void func_020f82d8(Anim *p, s32 a, s32 b, s32 c, u16 d, u16 e, s32 f, s16 g, s16 h, s16 i, s16 j);
extern s32 func_020f8230(Anim *p, s16 x, s16 y);
extern void func_0200ecb4(s32 a);
extern s32 func_020f8128(Anim *p);
extern void func_020e9f54(void);
extern void func_02003b9c(s32 a);
extern void func_020dfc14(s32 a);
extern void func_020e8c5c(void);

static inline BOOL Select(Menu *p, s32 hit) {
    BOOL ret = TRUE;

    switch (hit) {
        case 0:
            p->sel = 0;
            break;
        case 1:
            p->sel = 1;
            break;
        case 2:
            p->sel = 2;
            break;
        case 3:
            p->sel = 3;
            break;
        default:
            ret = FALSE;
            break;
    }
    return ret;
}

static inline void StartAnim(Menu *p, s8 idx, s32 x, s32 y) {
    Anim *anim = &p->anim[idx];

    func_020f82d8(anim, 2, data_02132534[idx], 1, idx * 2 + 1, idx * 2 + 2, 0, 0, 0, 10, 10);
    func_020f8230(anim, x, y);
}

void func_02119990(Menu *p) {
    s32 *result = &p->result;
    s32 i;
    BOOL done;

    switch (p->state) {
        case 0:
            done = TRUE;
            for (i = 0; i < 4; i++) {
                p->pos[i].x += p->vel[i].x;
                p->pos[i].y += p->vel[i].y;
                if (p->pos[i].x >= 0) {
                    p->pos[i].x = 0;
                } else {
                    done = FALSE;
                }
                if (p->pos[i].y >= 0) {
                    p->pos[i].y = 0;
                } else {
                    done = FALSE;
                }
                func_020f3278(2, data_02132534[i], p->pos[i].x, p->pos[i].y);
            }
            if (done) {
                p->state = 1;
            }
            return;
        case 1: {
            s32 x;
            s32 y;
            s32 hit;

            func_020e9d68(1);
            if (data_021554e8->unk_3524 == 1) {
                p->state = 3;
                return;
            }
            if (data_021554e8->unk_34cc == 0) {
                return;
            }
            x   = data_02149e64.x;
            y   = data_02149e64.y;
            hit = func_020f2c50(2, x, y);
            if (!(data_02149e64.flags & 2)) {
                return;
            }
            if (!Select(p, hit)) {
                return;
            }
            StartAnim(p, p->sel, x, y);
            p->state = 2;
            func_020e9d68(0);
            func_0200ecb4(20);
            return;
        }
        case 2:
            if (!func_020f8128(&p->anim[p->sel])) {
                return;
            }
            for (i = 0; i < 4; i++) {
                if (i == p->sel) {
                    p->vel[i].x = 0;
                    p->vel[i].y = -data_0213253c[i];
                } else {
                    p->vel[i].x = -16;
                    p->vel[i].y = 0;
                }
            }
            p->state = 4;
            func_020e9f54();
            return;
        case 3:
            if (data_021554e8->unk_3528 != 1) {
                return;
            }
            *result = -1;
            func_0200ecb4(44);
            func_02003b9c(20);
            return;
        case 4: {
            BOOL done;
            s32 i;

            done = TRUE;
            for (i = 0; i < 4; i++) {
                p->pos[i].x += p->vel[i].x;
                p->pos[i].y += p->vel[i].y;
                if (i != p->sel) {
                    if (p->pos[i].x <= -256) {
                        p->pos[i].x = -256;
                    } else {
                        done = FALSE;
                    }
                } else {
                    s32 top = p->screenHeight - p->height[i];

                    if (p->pos[i].y <= top) {
                        p->pos[i].y = top;
                    } else {
                        done = FALSE;
                    }
                }
                func_020f3278(2, data_02132534[i], p->pos[i].x, p->pos[i].y);
            }
            if (!done) {
                return;
            }
            *result = p->sel;
            switch (*result) {
                case 0:
                    func_020dfc14(17);
                    return;
                case 1:
                    func_020e8c5c();
                    return;
                case 2:
                    func_020dfc14(21);
                    return;
                case 3:
                    func_020dfc14(16);
                    return;
            }
            return;
        }
    }
}
