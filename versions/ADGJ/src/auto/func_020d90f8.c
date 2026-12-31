/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020b69e0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s16 state;
    s16 timer;
    s32 unk_04;
    s32 done;
} Title;

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
    u8 unk_6e[0x2c];
    s16 unk_9a;
    u8 unk_9c[0x8];
    s32 unk_a4;
} Talk;

extern Title *data_021554e0;
extern Talk *data_02156a18;
extern void func_020d9488(void);
extern void func_02003d84(s32 a);
extern void func_020040c8(void);
extern s32 func_02007e34(void);
extern s32 func_0200399c(void);
extern void func_02102764(s32 a);
extern void func_02106010(s32 a);
extern void func_02104f94(s32 a);
extern s32 func_02104f24(void);
extern void func_021071f8(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_0200ec50(s32 a, s32 b);
extern void func_02003f40(void);
extern void func_020acdd4(void);
extern void func_02003e88(void);
extern void func_02003c8c(s32 a);
extern void func_02003c2c(s32 a);
extern void func_02003a3c(void (*a)(void), void (*b)(void));
extern void func_020d92fc(void);
extern void func_020d92f0(void);
extern void func_02104f18(void);
extern void func_021071a4(void);
extern void func_020fc334(void);
extern void func_021005f4(void);
extern void func_02007420(void);
extern void func_0200420c(void);
extern void func_02006830(void);
extern void func_02002708(void);

static inline void SetState(Title *title, s32 state) {
    title->state = state;
    title->timer = 0;
}

static inline void Tick(void) {
    Title *title = data_021554e0;
    s32 v;

    switch (title->state) {
        case 0:
            v = func_02007e34();
            if (func_0200399c() != 0 && data_02156a18->unk_6c == 2) {
                SetState(title, 1);
                if (v != 0) {
                    func_02102764(v);
                }
                func_02106010(0);
                func_02104f94(1);
            }
            break;
        case 1:
            title->timer++;
            if (func_02104f24() != 0) {
                SetState(title, 2);
            }
            break;
        case 2:
            title->timer++;
            SetState(title, 3);
            func_021071f8(0, 0x4c5, 0, 0, 0);
            func_0200ec50(0x43, 30);
            break;
        case 3:
            if (data_02156a18->unk_a4 != 0) {
                switch (data_02156a18->unk_9a) {
                    case 1:
                        title->unk_04 = 1;
                        break;
                    case 0:
                        title->unk_04 = 0;
                        break;
                }
                SetState(title, 4);
                title->done = 1;
            }
            break;
    }
}

s32 func_020d90f8(void) {
    func_020d9488();
    func_02003d84(30);
    do {
        func_020040c8();
        Tick();
        func_02003f40();
        func_020acdd4();
        func_02003e88();
    } while (data_021554e0->done == 0);
    if (data_021554e0->unk_04 != 0) {
        func_02003c8c(60);
    } else {
        func_02003c2c(60);
    }
    func_02003a3c(func_020d92fc, func_020d92f0);
    func_02104f18();
    func_021071a4();
    func_020fc334();
    func_021005f4();
    func_02007420();
    func_0200420c();
    func_02006830();
    if (data_021554e0->unk_04 != 0) {
        func_02002708();
    }
    data_021554e0 = NULL;
    return 0;
}
