/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    u8 pad00[0x34cc];
    s32 f34cc;
    u8 pad34d0[0x3524 - 0x34d0];
    s32 f3524;
    s32 f3528;
} Mgr;

typedef struct {
    u8 x;
    u8 y;
    u16 flags;
} Touch;

typedef struct {
    s32 x;
    s32 y;
} Pos;

typedef struct {
    s32 state;
    s32 next;
    s32 f08;
    s16 sel;
    Pos pos[3];
    s32 f28[3];
    s32 f34;
    s32 f38;
    s32 f3c;
    s32 f40[3];
    s32 f4c;
    u8 f50[0x3c];
} Work;

extern Mgr *data_021554e8;
extern Touch data_02149e64;
extern u8 data_02132794[];
extern u8 data_02132790[];
extern s32 data_021327bc[];
extern void func_020e9d68(s32 a);
extern void func_020e9f54(void);
extern void func_020e9fc8(void);
extern s32 func_020ef600(void);
extern void func_020ae024(s32 a, u32 b);
extern s32 func_020f2c50(s32 a, s32 x, s32 y);
extern void func_020f82d8(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4, u16 arg5, s32 arg6, s16 arg7, s16 arg8, s16 arg9,
                          s16 argA);
extern s32 func_020f8230(void *a, s16 x, s16 y);
extern s32 func_020f8128(void *a);
extern void func_0200ecb4(s32 a);
extern void func_020dfc14(s32 a);
extern void func_021225a0(Work *w);
extern void func_02122fdc(Work *w);

void func_02122038(Work *w) {
    s32 i;
    s32 done;

    w->state = w->next;
    switch (w->state) {
        case 0:
            done = 1;
            for (i = 0; i < 3; i++) {
                w->pos[i].x += 0x10000;
                if (w->pos[i].x >= 0) {
                    w->pos[i].x = 0;
                } else {
                    done = 0;
                }
            }
            if (done) {
                w->next = 1;
            }
            break;
        case 1:
            func_020e9d68(1);
            if (data_021554e8->f3524 == 1) {
                w->next = 3;
                return;
            }
            if (data_021554e8->f34cc) {
                s32 x = data_02149e64.x;
                s32 y = data_02149e64.y;
                s32 hit;

                if (data_02149e64.flags & 2) {
                    hit = func_020f2c50(2, x, y);
                    for (i = 0; i < 3; i++) {
                        if (hit == data_02132794[i]) {
                            func_020f82d8(w->f50, 2, data_02132790[i], 1, i, i + 6, 0, 0, 0, 10, 10);
                            func_020f8230(w->f50, x, y);
                            w->sel  = i;
                            w->next = 2;
                            func_020e9d68(0);
                            func_0200ecb4(2);
                        }
                    }
                }
            }
            break;
        case 2:
            if (func_020f8128(w->f50)) {
                func_020e9f54();
                w->next = 4;
            }
            break;
        case 3:
            if (data_021554e8->f3528 == 1) {
                w->next = 11;
                func_020e9f54();
                func_020ae024(func_020ef600(), 0x4e464948);
                func_0200ecb4(59);
            }
            break;
        case 4:
            done = 1;
            for (i = 0; i < 3; i++) {
                if (i == w->sel) {
                    w->pos[i].y -= w->f28[i];
                    if (w->pos[i].y <= w->f4c - w->f40[i]) {
                        w->pos[i].y = w->f4c - w->f40[i];
                    } else {
                        done = 0;
                    }
                } else {
                    w->pos[i].x -= 0x10000;
                    if (w->pos[i].x <= data_021327bc[i]) {
                        w->pos[i].x = data_021327bc[i];
                    } else {
                        done = 0;
                    }
                }
            }
            if (done) {
                w->next = 5;
                func_021225a0(w);
                func_0200ecb4(57);
            }
            break;
        case 5:
            done = 1;
            w->f34 -= 0x6aaa;
            if (w->f34 <= 0) {
                w->f34 = 0;
            } else {
                done = 0;
            }
            w->f38 += 0x1111;
            if (w->f38 >= 0x10000) {
                w->f38 = 0x10000;
            } else {
                done = 0;
            }
            if (done) {
                w->next = 6;
            }
            break;
        case 6:
            done = 1;
            w->f3c += 0x2492;
            if (w->f3c >= 0x10000) {
                w->f3c = 0x10000;
            } else {
                done = 0;
            }
            if (done) {
                w->next = 7;
                func_020e9fc8();
            }
            break;
        case 7:
            func_020e9d68(1);
            if (data_021554e8->f3528 == 1) {
                w->next = 8;
                func_020e9f54();
                func_0200ecb4(58);
            }
            break;
        case 8:
            done = 1;
            w->f3c -= 0x2492;
            if (w->f3c <= 0) {
                w->f3c = 0;
            } else {
                done = 0;
            }
            if (done) {
                w->next = 9;
            }
            break;
        case 9:
            done = 1;
            w->f34 += 0x6aaa;
            if (w->f34 >= 0x64000) {
                w->f34 = 0x64000;
            } else {
                done = 0;
            }
            w->f38 -= 0x1111;
            if (w->f38 <= 0) {
                w->f38 = 0;
            } else {
                done = 0;
            }
            if (done) {
                w->next = 10;
                func_020e9fc8();
                func_0200ecb4(56);
            }
            break;
        case 10:
            done = 1;
            for (i = 0; i < 3; i++) {
                if (i == w->sel) {
                    w->pos[i].y += w->f28[i];
                    if (w->pos[i].y >= 0) {
                        w->pos[i].y = 0;
                    } else {
                        done = 0;
                    }
                } else {
                    w->pos[i].x += 0x10000;
                    if (w->pos[i].x >= 0) {
                        w->pos[i].x = 0;
                    } else {
                        done = 0;
                    }
                }
            }
            if (done) {
                w->next = 1;
            }
            break;
        case 11:
            done = 1;
            for (i = 0; i < 3; i++) {
                w->pos[i].x -= 0x10000;
                if (w->pos[i].x <= -0x100000) {
                    w->pos[i].x = -0x100000;
                } else {
                    done = 0;
                }
            }
            if (done) {
                func_020dfc14(15);
            }
            break;
    }
    func_02122fdc(w);
}
