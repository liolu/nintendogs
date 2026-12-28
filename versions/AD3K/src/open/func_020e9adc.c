#include "m2c.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
    s32 unk_4c;
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
} Unk2;

typedef struct {
    u8 *unk_00;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0xe];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
    u8 unk_fc[0x118];
    u8 *unk_214;
} Obj;

extern void func_020e9bc0(void);
extern void func_020c9c9c(void);
extern void func_020c9bb0(void *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern s32 func_020c922c(s32 a, s32 b);
extern void func_020c73c8(void *p, s32 a, void *b, void *c, s32 d, void *e, s32 f, void *g, void *h, void *i);
extern void func_020e9dcc(void);
extern void func_020e9d98(void);
extern void func_020e9d7c(void);
extern void func_020e9d1c(void);

void func_020e9adc(void *arg0) {
    Obj *p = (Obj *) ((u8 *) arg0);

    switch (p->unk_90) {
        case 0:
            break;
        case 1:
            func_020e9bc0();
            break;
        case 2:
            func_020c9c9c();
            break;
        case 3: {
            Unk1 *s = (Unk1 *) (p->unk_214);
            Unk2 *r = (Unk2 *) (s->unk_00);
            s32 t;

            func_020c9bb0((u8 *) p, r->unk_48, r->unk_4c, r->unk_50, r->unk_54, r->unk_58, 4);
            t = func_020c922c(p->unk_a0, p->unk_f8);
            func_020c73c8((u8 *) p, p->unk_f8, (u8 *) p + 0xFC, (u8 *) p + 0x108, t, func_020e9dcc, 0, func_020e9d98,
                          func_020e9d7c, func_020e9d1c);
            break;
        }
    }
}
