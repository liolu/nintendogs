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

extern void func_02110684(void);
extern void func_02077ec4(void);
extern void func_02077dd8(void *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern s32 func_02077454(s32 a, s32 b);
extern void func_020755f0(void *p, s32 a, void *b, void *c, s32 d, void *e, s32 f, void *g, void *h, void *i);
extern void func_02110890(void);
extern void func_0211085c(void);
extern void func_02110840(void);
extern void func_021107e0(void);

void func_021105a0(void *arg0) {
    Obj *p = (Obj *) ((u8 *) arg0);

    switch (p->unk_90) {
        case 0:
            break;
        case 1:
            func_02110684();
            break;
        case 2:
            func_02077ec4();
            break;
        case 3: {
            Unk1 *s = (Unk1 *) (p->unk_214);
            Unk2 *r = (Unk2 *) (s->unk_00);
            s32 t;

            func_02077dd8((u8 *) p, r->unk_48, r->unk_4c, r->unk_50, r->unk_54, r->unk_58, 4);
            t = func_02077454(p->unk_a0, p->unk_f8);
            func_020755f0((u8 *) p, p->unk_f8, (u8 *) p + 0xFC, (u8 *) p + 0x108, t, func_02110890, 0, func_0211085c,
                          func_02110840, func_021107e0);
            break;
        }
    }
}
