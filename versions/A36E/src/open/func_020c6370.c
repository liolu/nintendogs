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

extern void func_020c6454(void);
extern void func_0210fe44(void);
extern void func_0210fd58(void *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern s32 func_0210f3d4(s32 a, s32 b);
extern void func_0210d570(void *p, s32 a, void *b, void *c, s32 d, void *e, s32 f, void *g, void *h, void *i);
extern void func_020c6660(void);
extern void func_020c662c(void);
extern void func_020c6610(void);
extern void func_020c65b0(void);

void func_020c6370(void *arg0) {
    Obj *p = (Obj *) ((u8 *) arg0);

    switch (p->unk_90) {
        case 0:
            break;
        case 1:
            func_020c6454();
            break;
        case 2:
            func_0210fe44();
            break;
        case 3: {
            Unk1 *s = (Unk1 *) (p->unk_214);
            Unk2 *r = (Unk2 *) (s->unk_00);
            s32 t;

            func_0210fd58((u8 *) p, r->unk_48, r->unk_4c, r->unk_50, r->unk_54, r->unk_58, 4);
            t = func_0210f3d4(p->unk_a0, p->unk_f8);
            func_0210d570((u8 *) p, p->unk_f8, (u8 *) p + 0xFC, (u8 *) p + 0x108, t, func_020c6660, 0, func_020c662c,
                          func_020c6610, func_020c65b0);
            break;
        }
    }
}
