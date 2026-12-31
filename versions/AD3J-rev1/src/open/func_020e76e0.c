/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x352c];
    s32 unk_352c;
} Unk2;

typedef struct {
    s16 unk_00;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 pad_8[0x8];
    s32 unk_10;
    u8 pad_14[0x4];
    s32 unk_18;
    u8 pad_1c[0x8fc];
    Unk1 unk_918;
} Obj;

extern Unk2 *data_02153740;

extern s32 func_020c8230(s32 a);
extern s32 func_020c36cc(s32 a);
extern s32 func_020e9790(void);
extern void func_020af728(s32 a);
extern void func_020af914(void);
extern void func_020ae5ac(void);
extern void func_020e9708(void);
extern void func_020e7dd0(Obj *p);

static inline s32 Add(s32 value, s32 step) {
    value += step;
    return value;
}

static inline s32 Sub(s32 value, s32 step) {
    value -= step;
    return value;
}

void func_020e76e0(Obj *p) {
    s32 d1;
    s32 d2;
    s32 d4;
    s32 d5;
    Unk1 *q;

    p->unk_00 = p->unk_04;
    q         = &p->unk_918;
    switch (p->unk_00) {
        case 0:
            d1        = 1;
            p->unk_10 = Add(p->unk_10, 0x1999);
            if (p->unk_10 >= 0x10000) {
                p->unk_10 = 0x10000;
            } else {
                d1 = 0;
            }
            if (d1) {
                p->unk_04 = 1;
            }
            break;
        case 1:
            d2        = 1;
            p->unk_18 = Add(p->unk_18, 0x1999);
            if (p->unk_18 >= 0x10000) {
                p->unk_18 = 0x10000;
            } else {
                d2 = 0;
            }
            if (d2) {
                p->unk_04 = 2;
                if (func_020c36cc(func_020c8230(q->unk_00)) != 0) {
                    func_020e9790();
                }
            }
            break;
        case 2:
            func_020af728(1);
            if (data_02153740->unk_352c == 1) {
                p->unk_04 = 3;
                func_020af914();
            }
            break;
        case 3:
            d4        = 1;
            p->unk_18 = Sub(p->unk_18, 0x1999);
            if (p->unk_18 <= 0) {
                p->unk_18 = 0;
            } else {
                d4 = 0;
            }
            if (d4) {
                p->unk_04 = 4;
            }
            break;
        case 4:
            d5        = 1;
            p->unk_10 = Sub(p->unk_10, 0x1999);
            if (p->unk_10 <= 0) {
                p->unk_10 = 0;
            } else {
                d5 = 0;
            }
            if (d5) {
                func_020ae5ac();
                func_020e9708();
            }
            break;
    }
    func_020e7dd0(p);
}
