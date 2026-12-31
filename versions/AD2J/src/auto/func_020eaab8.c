/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} State;
typedef struct {
    s32 on;
    s32 timer;
} Timer;
typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    u8 unk_1c[0x240 - 0x1c];
    s32 unk_240;
    s32 unk_244;
    s32 unk_248;
    s32 unk_24c;
    s32 unk_250;
    Timer unk_254;
    u8 unk_25c[0x268 - 0x25c];
    Timer unk_268;
    s16 unk_270;
    s16 unk_272;
    s16 unk_274;
    u8 unk_276[0x8b4 - 0x276];
    State unk_8b4;
} Obj;
typedef struct {
    u8 unk_00[4];
    s16 *unk_04;
} Work;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c[0x178 - 0xc];
    u32 unk_178;
} Net;

extern Work *data_021554a8;
extern Net *data_0215563c;
extern void func_020eb748(s32 a);
extern void func_020e5e64(void);
extern void func_020e9344(s32 a);
extern void func_020ea3e8(void);
extern void func_020e5f34(Obj *p, s32 a);
extern void func_020e5b20(void);
extern void func_020e5bb0(void);
extern void func_020eb70c(void);
extern void func_020e9470(void);

static inline void Restart(Obj *p) {
    p->unk_8b4.unk_10 = 1;
    p->unk_244        = 0;
}

void func_020eaab8(Obj *p) {
    Timer *a;
    Timer *b;
    State *s = &p->unk_8b4;
    s32 n;

    p->unk_274 = (data_021554a8->unk_04[1] + 59) / 60;
    if (p->unk_240 != 0 && p->unk_274 <= 0) {
        if (s->unk_00 == 3) {
            s->unk_10  = 23;
            p->unk_240 = 0;
        } else if (s->unk_00 == 1 || s->unk_00 == 2) {
            s->unk_10 = 5;
            func_020eb748(3);
            func_020e5e64();
            p->unk_240 = 0;
        }
    }
    a = &p->unk_268;
    if (a->on != 0) {
        a->timer--;
        if (a->timer <= 0) {
            func_020e9344(3);
            a->on = 0;
        }
    }
    b = &p->unk_254;
    if (b->on != 0) {
        b->timer--;
        if (b->timer <= 0) {
            func_020ea3e8();
            b->on = 0;
        }
    }
    switch (s->unk_10) {
        case 0:
            break;
        case 1:
            n = p->unk_244++;
            if (n < 300) {
                return;
            }
            if (n < 600) {
                func_020e5f34(p, 21);
            } else if (n < 900) {
                func_020e5f34(p, 22);
            } else if (n < 1200) {
                func_020e5f34(p, 23);
            } else if (n < 1500) {
                func_020e5f34(p, 24);
            } else if (n < 1800) {
                func_020e5f34(p, 25);
            }
            break;
        case 2:
            func_020e5f34(p, 0);
            s->unk_10 = 3;
            break;
        case 3:
            func_020e5f34(p, 26);
            s->unk_10 = 4;
            break;
        case 4:
            if (p->unk_18 != 0) {
                Restart(p);
            }
            break;
        case 5:
            func_020e5f34(p, 30);
            s->unk_10 = 7;
            break;
        case 6:
            if (s->unk_00 == 4) {
                s->unk_10 = 7;
                return;
            }
            if (s->unk_00 == 1) {
                func_020e5f34(p, 28);
            } else if (s->unk_00 == 2) {
                func_020e5f34(p, 36);
            }
            s->unk_10  = 7;
            p->unk_24c = 0;
            break;
        case 7:
            s->unk_00 = 4;
            break;
        case 8:
            func_020e5f34(p, 20);
            p->unk_240 = 1;
            s->unk_10  = 9;
            break;
        case 9:
            if (p->unk_18 != 0) {
                Restart(p);
            }
            break;
        case 10:
            func_020e5f34(p, 27);
            s->unk_10 = 11;
            if (p->unk_270 < p->unk_272) {
                func_020e9344(2);
            }
            p->unk_270++;
            break;
        case 11:
            if (p->unk_18 != 0) {
                if (p->unk_270 <= p->unk_272) {
                    s->unk_10 = 12;
                } else {
                    Restart(p);
                }
            }
            break;
        case 12:
            if (p->unk_274 >= 4) {
                func_020e5f34(p, 29);
            }
            Restart(p);
            break;
        case 13:
            if (p->unk_18 != 0) {
                func_020e5f34(p, 28);
                s->unk_10 = 7;
            }
            break;
        case 14:
            func_020e5f34(p, 20);
            p->unk_240 = 1;
            if (p->unk_18 != 0) {
                Restart(p);
            }
            break;
        case 15:
            func_020e5f34(p, 31);
            p->unk_248 = 0;
            s->unk_10  = 16;
            break;
        case 16:
            n = p->unk_248++;
            if (n >= data_0215563c->unk_178 * 60) {
                return;
            }
            if (n < 310) {
                return;
            }
            if (n < 610) {
                func_020e5f34(p, 32);
            } else if (n < 910) {
                func_020e5f34(p, 33);
            } else if (n < 1210) {
                func_020e5f34(p, 34);
            }
            break;
        case 17:
            func_020e5f34(p, 35);
            break;
        case 18:
            func_020e5f34(p, 36);
            s->unk_10 = 7;
            break;
        case 19:
            p->unk_240 = 1;
            func_020e5f34(p, 20);
            if (p->unk_18 != 0) {
                Restart(p);
            }
            break;
        case 20:
            func_020e5f34(p, 37);
            s->unk_10 = 21;
            break;
        case 21:
            if (p->unk_18 != 0) {
                if (p->unk_274 >= 4) {
                    func_020e5f34(p, 29);
                }
                s->unk_10 = 22;
            }
            break;
        case 22:
            break;
        case 23:
            p->unk_240 = 0;
            func_020e5f34(p, 38);
            func_020eb748(3);
            func_020e5b20();
            s->unk_10 = 24;
            break;
        case 24:
            if (p->unk_18 != 0) {
                s->unk_10  = 25;
                p->unk_250 = 90;
                func_020e5bb0();
                func_020eb70c();
            }
            break;
        case 25:
            if (p->unk_250 > 0) {
                p->unk_250--;
                return;
            }
            s->unk_10 = 26;
            func_020e9470();
            break;
        case 26:
            if (data_0215563c->unk_00 == 9 && data_0215563c->unk_08 == 3) {
                func_020e5f34(p, 39);
            }
            break;
    }
}
