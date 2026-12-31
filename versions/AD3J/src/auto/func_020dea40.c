/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    void (*fn[8])(u8 *a);
} Mode;

extern u8 *data_021554e8;
extern void func_020f3b10(s32 *a);
extern void func_020f3c34(s32 *a);
extern void func_020f3b70(s32 *a);
extern void func_020ddf1c(s32 a);
extern void func_020f4638(s32 *a);
extern void func_020f447c(s32 *a);
extern void func_020f4200(s32 *a);
extern void func_020f4420(s32 *a);
extern void func_020f41a4(s32 *a);
extern void func_020f4018(s32 *a);
extern void func_020f3e5c(s32 *a);
extern void func_020f3ca0(s32 *a);
extern void func_020f45bc(s32 *a);
extern void func_020f43bc(s32 *a);

static inline void SetMain(void) {
    *(vu32 *) 0x04000000 = (*(vu32 *) 0x04000000 & 0xffcfffef) | 0x200010;
}

static inline void FlushMain(u8 *g) {
    s32 *scr = (s32 *) (g + 0xa58);
    s32 *o   = (s32 *) ((u32) scr + 0x294);
    s32 *bg  = (s32 *) (g + 0xa7c);

    SetMain();
    if (*o != 0) {
        func_020f3b10(o);
    }
    if (*scr != 0) {
        func_020f3c34(scr);
    }
    if (*bg != 0) {
        func_020f3b70(bg);
    }
}

static inline void Fade(void) {
    if (*(s32 *) (data_021554e8 + 0xfcc4) != 0) {
        switch (*(s32 *) (data_021554e8 + 0xac)) {
            case 1:
            case 2:
                if (*(u16 *) (data_021554e8 + 0xfcc8) < 16) {
                    *(u16 *) (data_021554e8 + 0xfcc8) = *(u16 *) (data_021554e8 + 0xfcc8) + *(u16 *) (data_021554e8 + 0xfcca);
                    func_020ddf1c(*(u16 *) (data_021554e8 + 0xfcc8));
                }
                break;
            case 0:
            case 3:
                if (*(u16 *) (data_021554e8 + 0xfcc8) != 0) {
                    *(u16 *) (data_021554e8 + 0xfcc8) = *(u16 *) (data_021554e8 + 0xfcc8) - *(u16 *) (data_021554e8 + 0xfcca);
                    func_020ddf1c(*(u16 *) (data_021554e8 + 0xfcc8));
                }
                break;
        }
    }
}

static inline void FlushSub(void) {
    s32 *spr;
    s32 *obj;
    s32 *bg;
    s32 *scr;

    scr                  = (s32 *) (data_021554e8 + 0xa58);
    *(vu32 *) 0x04001000 = (*(vu32 *) 0x04001000 & 0xffcfffef) | 0x200010;
    bg                   = scr + 0x528 / 4;
    obj                  = scr + 0x7bc / 4;
    spr                  = bg + 9;
    switch (*(s32 *) (data_021554e8 + 0xb3a0)) {
        case 0:
            break;
        case 1:
            func_020f447c(spr);
            break;
        case 2:
            func_020f4200(spr);
            break;
        case 5:
            func_020f4420(spr);
            break;
        case 6:
            func_020f41a4(spr);
            break;
        case 3:
            func_020f4018(spr);
            break;
        case 4:
            func_020f3e5c(spr);
            break;
        case 7:
            func_020f3ca0(spr);
            break;
    }
    *(s32 *) (data_021554e8 + 0xb3a0) = 0;
    if (*obj != 0) {
        func_020f4638(obj);
    }
    switch (*(s32 *) (data_021554e8 + 0xb8)) {
        case 10:
        case 35:
        case 40:
        case 41:
            return;
    }
    if (*bg != 0) {
        func_020f45bc(bg);
    }
    if (*spr != 0) {
        func_020f43bc(spr);
    }
    (*(Mode **) (data_021554e8 + 0xc0))->fn[7](data_021554e8 + 0xc4);
}

void func_020dea40(void) {
    s32 st;

    if (data_021554e8 == NULL) {
        return;
    }
    if (*(s32 *) (data_021554e8 + 0xb0) != 0) {
        return;
    }
    FlushMain(data_021554e8);
    Fade();
    st = *(s32 *) (data_021554e8 + 0xb8);
    if (st == 1) {
        *(vu32 *) 0x04000000 &= ~0x400;
        *(vu32 *) 0x04001000 &= ~0x200;
        *(vu32 *) 0x04001000 &= ~0x400;
        return;
    }
    if (st == 10) {
        return;
    }
    if (st == 40) {
        return;
    }
    if (*(s32 *) (data_021554e8 + 0xa8) == 11) {
        return;
    }
    if (st == 41) {
        s32 *scr = (s32 *) (data_021554e8 + 0xa58);
        s32 *obj = scr + 0x7bc / 4;
        if (*obj != 0) {
            *(vu32 *) 0x04001000 = (*(vu32 *) 0x04001000 & 0xffcfffef) | 0x200010;
            func_020f4638(obj);
        }
        return;
    }
    FlushSub();
}
