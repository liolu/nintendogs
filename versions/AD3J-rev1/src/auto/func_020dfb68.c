/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020beff8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 x;
    s32 y;
} Vec2;

typedef struct {
    s32 unk_00[15];
} Button;

typedef struct {
    s8 unk_00;
    u8 pad_1[0x3];
    s32 unk_04;
    s32 unk_08;
    Button unk_0c[4];
    Vec2 unk_fc[4];
    Vec2 unk_11c[4];
    s32 unk_13c[4];
    s32 unk_14c;
    u8 pad_150[0x7b0];
    s32 unk_900;
} Menu;

typedef struct {
    u8 pad_0[0x34d0];
    s32 unk_34d0;
    u8 pad_34d4[0x54];
    s32 unk_3528;
    s32 unk_352c;
} Sys;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
} Touch;

extern Sys *data_02153740;
extern Touch data_0214b024;
extern u16 data_0212fca4[];
extern s32 data_0212fcac[];

extern void func_020b8ce8(s32 a, s32 b, s16 c, s16 d);
extern void func_020af728(s32 a);
extern void func_020f07b4(s32 a);
extern void func_02003b9c(s32 a);
extern s32 func_020bdb98(Button *p);
extern s32 func_020b86c0(s32 a, s32 b, s32 c);
extern void func_020af914(void);
extern void func_020ae5ac(void);
extern void func_020a5240(s32 a);
extern void func_020bdd48(Button *a, s32 b, s32 c, s32 d, u16 e, u16 f, s32 g, s16 h, s16 i, s16 j, s16 k);
extern void func_020bdca0(Button *a, s16 b, s16 c);

static inline BOOL Select(Menu *p, s32 hit) {
    BOOL ok = TRUE;

    switch (hit) {
        case 0:
            p->unk_08 = 0;
            break;
        case 1:
            p->unk_08 = 1;
            break;
        case 2:
            p->unk_08 = 2;
            break;
        case 3:
            p->unk_08 = 3;
            break;
        default:
            ok = FALSE;
            break;
    }
    return ok;
}

void func_020dfb68(Menu *p) {
    s32 i;
    s32 done;
    s32 ok;
    s32 j;
    s32 x;
    s32 y;
    s32 hit;
    s32 *cur;

    cur = &p->unk_900;
    switch (p->unk_00) {
        case 0:
            done = 1;
            for (i = 0; i < 4; i++) {
                p->unk_fc[i].x += p->unk_11c[i].x;
                p->unk_fc[i].y += p->unk_11c[i].y;
                if (p->unk_fc[i].x >= 0) {
                    p->unk_fc[i].x = 0;
                } else {
                    done = 0;
                }
                if (p->unk_fc[i].y >= 0) {
                    p->unk_fc[i].y = 0;
                } else {
                    done = 0;
                }
                func_020b8ce8(2, data_0212fca4[i], p->unk_fc[i].x, p->unk_fc[i].y);
            }
            if (done) {
                p->unk_00 = 1;
            }
            break;
        case 1:
            func_020af728(1);
            if (data_02153740->unk_3528 == 1) {
                p->unk_00 = 3;
                return;
            }
            if (data_02153740->unk_34d0 == 0) {
                return;
            }
            x   = data_0214b024.unk_00;
            y   = data_0214b024.unk_01;
            hit = func_020b86c0(2, x, y);
            if (!(data_0214b024.unk_02 & 2)) {
                return;
            }
            if (!Select(p, hit)) {
                return;
            }
            {
                s8 n = p->unk_08;
                func_020bdd48(&p->unk_0c[n], 2, data_0212fca4[n], 1, n * 2 + 1, n * 2 + 2, 0, 0, 0, 10, 10);
                func_020bdca0(&p->unk_0c[n], x, y);
            }
            p->unk_00 = 2;
            func_020af728(0);
            func_020f07b4(20);
            break;
        case 2:
            if (func_020bdb98(&p->unk_0c[p->unk_08]) == 0) {
                return;
            }
            for (i = 0; i < 4; i++) {
                if (i == p->unk_08) {
                    p->unk_11c[i].x = 0;
                    p->unk_11c[i].y = -data_0212fcac[i];
                } else {
                    p->unk_11c[i].x = -16;
                    p->unk_11c[i].y = 0;
                }
            }
            p->unk_00 = 4;
            func_020af914();
            break;
        case 3:
            if (data_02153740->unk_352c != 1) {
                return;
            }
            *cur = -1;
            func_020f07b4(44);
            func_02003b9c(20);
            break;
        case 4:
            ok = 1;
            for (j = 0; j < 4; j++) {
                p->unk_fc[j].x += p->unk_11c[j].x;
                p->unk_fc[j].y += p->unk_11c[j].y;
                if (j != p->unk_08) {
                    if (p->unk_fc[j].x <= -256) {
                        p->unk_fc[j].x = -256;
                    } else {
                        ok = 0;
                    }
                } else {
                    if (p->unk_fc[j].y <= p->unk_14c - p->unk_13c[j]) {
                        p->unk_fc[j].y = p->unk_14c - p->unk_13c[j];
                    } else {
                        ok = 0;
                    }
                }
                func_020b8ce8(2, data_0212fca4[j], p->unk_fc[j].x, p->unk_fc[j].y);
            }
            if (!ok) {
                return;
            }
            *cur = p->unk_08;
            switch (*cur) {
                case 0:
                    func_020a5240(17);
                    break;
                case 1:
                    func_020ae5ac();
                    break;
                case 2:
                    func_020a5240(21);
                    break;
                case 3:
                    func_020a5240(16);
                    break;
            }
            break;
    }
}
