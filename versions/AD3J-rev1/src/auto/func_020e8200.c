/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020decc0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 x;
    s32 y;
} Vec2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 pad_8[0x4];
    s16 unk_0c;
    Vec2 unk_10[3];
    s32 unk_28[3];
    s32 unk_34;
    s32 unk_38;
    s32 unk_3c;
    s32 unk_40[3];
    s32 unk_4c;
    s32 unk_50[1];
} Obj;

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
extern u8 data_0212ff04[];
extern u8 data_0212ff00[];
extern s32 data_0212ff2c[];

extern void func_020af728(s32 a);
extern void func_020af914(void);
extern void func_020af988(void);
extern u32 func_020b4ff4(void);
extern void func_0207e3b0(u32 a, u32 b);
extern void func_020f07b4(u32 a);
extern void func_020e8768(Obj *a);
extern void func_020a5240(u32 a);
extern void func_020e91a4(Obj *a);
extern s32 func_020b86c0(s32 a, s32 b, s32 c);
extern void func_020bdd48(s32 *a, s32 b, s32 c, s32 d, u16 e, u16 f, s32 g, s16 h, s16 i, s16 j, s16 k);
extern void func_020bdca0(s32 *a, s16 b, s16 c);
extern s32 func_020bdb98(s32 *a);

void func_020e8200(Obj *p) {
    s32 i;
    s32 done;
    s32 x;
    s32 y;
    s32 hit;

    p->unk_00 = p->unk_04;
    switch (p->unk_00) {
        case 0:
            done = 1;
            for (i = 0; i < 3; i++) {
                p->unk_10[i].x += 0x10000;
                if (p->unk_10[i].x >= 0) {
                    p->unk_10[i].x = 0;
                } else {
                    done = 0;
                }
            }
            if (done) {
                p->unk_04 = 1;
            }
            break;
        case 1:
            func_020af728(1);
            if (data_02153740->unk_3528 == 1) {
                p->unk_04 = 3;
                return;
            }
            if (data_02153740->unk_34d0 != 0) {
                x = data_0214b024.unk_00;
                y = data_0214b024.unk_01;
                if (data_0214b024.unk_02 & 2) {
                    hit = func_020b86c0(2, x, y);
                    for (i = 0; i < 3; i++) {
                        if (hit == data_0212ff04[i]) {
                            func_020bdd48(p->unk_50, 2, data_0212ff00[i], 1, i, i + 6, 0, 0, 0, 10, 10);
                            func_020bdca0(p->unk_50, x, y);
                            p->unk_0c = i;
                            p->unk_04 = 2;
                            func_020af728(0);
                            func_020f07b4(2);
                        }
                    }
                }
            }
            break;
        case 2:
            if (func_020bdb98(p->unk_50) != 0) {
                func_020af914();
                p->unk_04 = 4;
            }
            break;
        case 3:
            if (data_02153740->unk_352c == 1) {
                p->unk_04 = 11;
                func_020af914();
                func_0207e3b0(func_020b4ff4(), 0x4e464948);
                func_020f07b4(59);
            }
            break;
        case 4:
            done = 1;
            for (i = 0; i < 3; i++) {
                if (i == p->unk_0c) {
                    p->unk_10[i].y -= p->unk_28[i];
                    if (p->unk_10[i].y <= p->unk_4c - p->unk_40[i]) {
                        p->unk_10[i].y = p->unk_4c - p->unk_40[i];
                    } else {
                        done = 0;
                    }
                } else {
                    p->unk_10[i].x -= 0x10000;
                    if (p->unk_10[i].x <= data_0212ff2c[i]) {
                        p->unk_10[i].x = data_0212ff2c[i];
                    } else {
                        done = 0;
                    }
                }
            }
            if (done) {
                p->unk_04 = 5;
                func_020e8768(p);
                func_020f07b4(57);
            }
            break;
        case 5:
            done = 1;
            p->unk_34 -= 0x6aaa;
            if (p->unk_34 <= 0) {
                p->unk_34 = 0;
            } else {
                done = 0;
            }
            p->unk_38 += 0x1111;
            if (p->unk_38 >= 0x10000) {
                p->unk_38 = 0x10000;
            } else {
                done = 0;
            }
            if (done) {
                p->unk_04 = 6;
            }
            break;
        case 6:
            done = 1;
            p->unk_3c += 0x2492;
            if (p->unk_3c >= 0x10000) {
                p->unk_3c = 0x10000;
            } else {
                done = 0;
            }
            if (done) {
                p->unk_04 = 7;
                func_020af988();
            }
            break;
        case 7:
            func_020af728(1);
            if (data_02153740->unk_352c == 1) {
                p->unk_04 = 8;
                func_020af914();
                func_020f07b4(58);
            }
            break;
        case 8:
            done = 1;
            p->unk_3c -= 0x2492;
            if (p->unk_3c <= 0) {
                p->unk_3c = 0;
            } else {
                done = 0;
            }
            if (done) {
                p->unk_04 = 9;
            }
            break;
        case 9:
            done = 1;
            p->unk_34 += 0x6aaa;
            if (p->unk_34 >= 0x64000) {
                p->unk_34 = 0x64000;
            } else {
                done = 0;
            }
            p->unk_38 -= 0x1111;
            if (p->unk_38 <= 0) {
                p->unk_38 = 0;
            } else {
                done = 0;
            }
            if (done) {
                p->unk_04 = 10;
                func_020af988();
                func_020f07b4(56);
            }
            break;
        case 10:
            done = 1;
            for (i = 0; i < 3; i++) {
                if (i == p->unk_0c) {
                    p->unk_10[i].y += p->unk_28[i];
                    if (p->unk_10[i].y >= 0) {
                        p->unk_10[i].y = 0;
                    } else {
                        done = 0;
                    }
                } else {
                    p->unk_10[i].x += 0x10000;
                    if (p->unk_10[i].x >= 0) {
                        p->unk_10[i].x = 0;
                    } else {
                        done = 0;
                    }
                }
            }
            if (done) {
                p->unk_04 = 1;
            }
            break;
        case 11:
            done = 1;
            for (i = 0; i < 3; i++) {
                p->unk_10[i].x -= 0x10000;
                if (p->unk_10[i].x <= -0x100000) {
                    p->unk_10[i].x = -0x100000;
                } else {
                    done = 0;
                }
            }
            if (done) {
                func_020a5240(15);
            }
            break;
    }
    func_020e91a4(p);
}
